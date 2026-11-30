"""Torre modular de cultivo, paramétrica (mm). Requiere: manifold3d, trimesh, numpy.
Uso: python torre.py  -> STL en ./stl/comun y ./stl/nN (N = plantas por modulo: 3, 4, 6) y mallas.json (vista web).
Giro entre modulos consecutivos: 180/N grados. No mezclar piezas de distinto N."""
import json, math, os
import numpy as np, trimesh
from manifold3d import Manifold as M, set_circular_segments
set_circular_segments(72)

OD, WALL, H = 170.0, 2.8, 200.0      # cuerpo: diametro, pared, altura util
SPIG, CLR, SPW = 12.0, 0.3, 2.4      # espiga inferior: alto, holgura radial, pared
POCK, PW, ANG, N = 56.0, 2.4, 45, 3  # bolsillo: diametro interior, pared, inclinacion, por modulo
RIM_R, RIM_Z = 108.0, 112.0          # centro de la boca, desde la base util del modulo
# Boca fija + aro adaptador: cualquier canastilla comercial que quepa en la boca
BOLS = {3:(56.0,108.0,112.0), 4:(56.0,108.0,112.0), 6:(48.0,104.0,108.0)}   # N: (diametro, RIM_R, RIM_Z)
AROS = {56.0:(44,46,48,50,52), 48.0:(38,40,42,44)}                           # paso interior del aro, mm
def fija(n):
    global N, POCK, RIM_R, RIM_Z
    N = n; POCK, RIM_R, RIM_Z = BOLS[n]
MAST = 32.0                          # tubo DN32 central
OUT = 20.0                           # diametro interior de la salida de drenaje

R = OD/2; RI = R-WALL; RS = RI-CLR
def cyl(h, r, r2=None, z=0): return M.cylinder(h, r, r if r2 is None else r2).translate((0,0,z))
def slanted(r, length, ex=0):
    c = M.cylinder(length+ex, r).translate((0,0,-length))     # boca en el origen
    c = c.rotate((0,ANG,0))                                # eje hacia fuera y arriba
    return c.translate((RIM_R,0,RIM_Z+SPIG))

def modulo():
    ch = R-RS
    out = cyl(SPIG, RS) + cyl(ch, RS, R, SPIG) + cyl(H-ch, R, z=SPIG+ch)
    ti = RI-(RS-SPW)
    cav = cyl(SPIG+.01, RS-SPW, z=-.01) + cyl(ti, RS-SPW, RI, SPIG) + cyl(H, RI, z=SPIG+ti-.01)
    cav = cav + cyl(ch, RI, R-.8, H+SPIG-ch+.001)  # chaflan que recibe la espiga superior
    inside = cyl(H+SPIG, RI+1.0).rotate((0,0,1.7))   # solape con la pared; giro evita vertices coincidentes
    po = M(); pi = M()
    for i in range(N):
        a = 360/N*i
        po += (slanted(POCK/2+PW, 95) - inside).rotate((0,0,a))
        pi += slanted(POCK/2, 100, 5).rotate((0,0,a))
    return (out + po) - cav - pi

def base():
    ch = R-RS
    b = cyl(60, R) - cyl(60, RI, z=4) - cyl(ch, RI, R-.8, 60-ch+.001) + cyl(50, MAST/2+3.2) + cyl(30, MAST/2+8)  # manguito estanco y apoyo central
    b = b - cyl(70, MAST/2+.25, z=-1)
    sp = M.cylinder(40, OUT/2+3).rotate((0,90,0)).translate((R-8,0,OUT/2+3))
    b = b + (sp - cyl(60, RI-.01))
    b = b - M.cylinder(70, OUT/2).rotate((0,90,0)).translate((RI-25,0,OUT/2+4))
    ring = (cyl(26, RI+.1) - cyl(30, RI-3, z=-1)) - M.cube((60,30,24)).translate((RI-30,-15,0)) # apoyo de rejilla
    return b + ring.translate((0,0,4)).trim_by_plane((0,0,1), 4)
def rejilla():
    d = cyl(6, RI-.6) - cyl(8, MAST/2+3.8, z=-1)
    for r, n in ((30,12),(42,18),(54,24),(66,30),(75,36)):
        for i in range(n):
            t = 2*math.pi*i/n; d -= M.cylinder(8, 2.2, 2.2, 12).translate((0,0,-1)).translate((r*math.cos(t), r*math.sin(t), 0))
    return d
def plato():
    """Va en el fondo de cada modulo (menos el inferior); gotea sobre los 3 bolsillos del modulo de abajo."""
    ti = RI-(RS-SPW); r0 = RS-SPW-.5
    d = cyl(ti, r0, r0+ti-.2) + cyl(5-ti, r0+ti-.2, z=ti)
    d = d + cyl(18, MAST/2+3.2) - cyl(20, MAST/2+.4, z=-1)   # collarin: el agua no baja por el mastil
    for k in range(N):
        a = math.radians(180/N+360/N*k)                      # modulo inferior girado 180/N
        for j in range(7):
            b = math.radians(60*j); rr = 0 if j == 6 else 8
            d -= M.cylinder(8, 2, 2, 16).translate((64*math.cos(a)+rr*math.cos(b), 64*math.sin(a)+rr*math.sin(b), -1))
    return d - cyl(2, 3, z=4).translate((70,0,0))            # marca: alinear con un bolsillo propio
def cubeta():
    """Corona superior: recibe el PE16, reparte por 9-12 agujeros de 3 mm y tiene N rebosaderos interiores."""
    ch = R-RS; hh = 52
    c = cyl(SPIG, RS) + cyl(ch, RS, R, SPIG) + cyl(hh-ch-SPIG, R, z=SPIG+ch)
    c = c - cyl(hh, RS-SPW, z=4)
    c = c + cyl(hh-14, MAST/2+3.2) - cyl(hh, MAST/2+.4, z=-1)
    for k in range(N):
        a = math.radians(360/N*k); x, y = 60*math.cos(a), 60*math.sin(a)
        nh = {3:3, 4:3, 6:2}[N]
        for j in range(nh):
            b = math.radians(360/nh*j); c -= M.cylinder(8, 1.5, 1.5, 16).translate((x+9*math.cos(b), y+9*math.sin(b), -1))
        u, v = 55*math.cos(a+math.pi/N), 55*math.sin(a+math.pi/N)
        c = c + cyl(26, 7).translate((u,v,0)) - cyl(30, 5, z=-1).translate((u,v,0))
    return c
def tapa():
    ch = 2.0
    rt = RS-SPW-.3
    return (cyl(3, R) + cyl(10, rt, z=3)) - cyl(10.01, rt-2.4, z=3) - cyl(5, MAST/2+.4, z=-1) - cyl(5, 8.3, z=-1).translate((55,0,0))  # encaja en la cubeta; paso PE16; se imprime invertida

def aro(d):
    """Adaptador: entra en la boca y la canastilla apoya su borde encima. d = paso interior."""
    return cyl(2, POCK/2+3) + cyl(8, POCK/2-.3) - cyl(10, d/2, z=-1)      # se imprime con la brida en la cama
def galga():
    """Plantilla para elegir el aro con la canastilla en la mano."""
    ds = (38,40,42,44,46,48,50,52); g = M()
    for k, d in enumerate(ds):
        x, y = (k%4)*59, (k//4)*59
        g += M.cube((58.5+.6,58.5+.6,2)).translate((x,y,0)) - cyl(4, d/2, z=-1).translate((x+29.5,y+29.5,0))
        for q in range(k+1): g += cyl(3, 1).translate((x+5+q*5, y+3, 0))   # k+1 puntos = posicion en la lista
    return g
CL = 0.0
def cesta(alto, sup, inf): # canastilla comercial simplificada, maciza, para comprobar choques
    return M.cylinder(alto, inf/2, sup/2).translate((0,0,2-alto))
def coloca(m, a=0):
    """Lleva una pieza de boca (eje z, boca en z=CL) a su bolsillo."""
    return m.translate((0,0,-CL)).rotate((0,ANG,0)).translate((RIM_R,0,RIM_Z+SPIG)).rotate((0,0,a))
def tapon():
    """Cierra los bolsillos sin planta."""
    r = POCK/2-.4
    return cyl(2, r+3.9) + (cyl(14, r) - cyl(14, r-2, z=2))
def prueba():
    mm = modulo(); pl = plato(); sup = pl.rotate((0,0,180/N)).translate((0,0,H+SPIG+.6)); inf = pl.translate((0,0,SPIG+.6))
    otro = mm.rotate((0,0,180/N)).translate((0,0,H)); ar = [coloca(aro(AROS[POCK][0]).rotate((180,0,0)).translate((0,0,2)), 360/N*k) for k in range(N)]
    print("aro-modulo", round((ar[0]^mm).volume(),1), "aro-modulo superior", round((ar[0]^otro).volume(),1), "aro-aro", round((ar[0]^ar[1]).volume(),1))
    for nom, al, s_, i_ in (("50x50/30",50,49.5,30),("52x52/40",52,51.5,40)) if POCK > 50 else (("35x46/27",35,43.5,27),("50x44/30",50,43.5,30)):
        cs = [coloca(cesta(al, s_, i_), 360/N*k) for k in range(N)]; v = M()
        for q in cs: v += q
        print(" canastilla", nom, "modulo", round((v^mm).volume(),1), "entre si", round(sum(q.volume() for q in cs)-v.volume(),1),
              "platos", round((v^sup).volume()+(v^inf).volume(),1), "mastil", round((v^cyl(400,MAST/2)).volume(),1))
    a = modulo(); b = a.rotate((0,0,180/N)).translate((0,0,H)); g = rejilla().translate((0,0,30)); s = base()
    print("choques mm3: modulo-modulo", round((a^b).volume(),2), "base-modulo", round((s^a.translate((0,0,60-SPIG))).volume(),2),
          "rejilla-base", round((g^s).volume(),2), "rejilla-modulo", round((g^a.translate((0,0,60-SPIG))).volume(),2),
          "plato-modulo", round((plato().translate((0,0,SPIG+.6))^a).volume(),2), "cubeta-modulo", round((cubeta().translate((0,0,H))^a).volume(),2),
          "tapa-cubeta", round((tapa().rotate((180,0,0)).translate((0,0,55))^cubeta()).volume(),2))

def tri(m):
    g = m.simplify(0.02).to_mesh()   # elimina triangulos degenerados que abrian el STL
    return trimesh.Trimesh(g.vert_properties[:,:3], g.tri_verts, process=True)
if __name__ == "__main__":
    J = []
    def guarda(d, n, m, k=None):
        os.makedirs(d, exist_ok=True); x = tri(m); x.export(f"{d}/{n}.stl")
        caja = min((tri(m.rotate((0,0,g))).extents for g in range(0, 91, 5)), key=lambda e: max(e[0], e[1]))
        print(f"{k or n:9s} estanca={x.is_watertight} piezas={len(m.decompose())} mejor caja={caja.round(0)} masa PETG={x.volume/1000*1.27:.0f} g")
        J.append({"n": k or n, "v": np.round(x.vertices*10).astype(int).ravel().tolist(), "f": x.faces.ravel().tolist()})
    for n, f in (("base",base),("rejilla",rejilla),("tapa",tapa),("galga",galga)): guarda("stl/comun", n, f())
    sub = (math.pi*RI**2 - math.pi*(MAST/2)**2)*H/1e6
    for n_ in (3, 4, 6):
        fija(n_)
        for n, f in (("modulo",modulo),("plato",plato),("cubeta",cubeta),("tapon",tapon)): guarda(f"stl/n{N}", n, f(), f"{n}{N}")
        for d in AROS[POCK]: guarda(f"stl/n{N}", f"aro_{d}", aro(d), f"aro{N}_{d}")
        prueba(); print("  N", N, "sustrato max/planta L", round(sub/N,2))
    J = [j for j in J if j["n"] not in ("rejilla","galga") and j["n"][:5] != "tapon" and j["n"][:3] != "aro"]
    open("mallas.json","w").write("[\n"+",\n".join(json.dumps(j, separators=(",",":")) for j in J)+"\n]")
