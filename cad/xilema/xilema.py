"""Xilema: torre de cultivo con un conducto privado por planta (mm). Requiere manifold3d, trimesh, numpy.
Uso: python xilema.py -> stl/*.stl, mallas.json y comprobaciones. Limite de impresion: 250 x 250 x 250.
12 conductos a 30 grados. Cada tallo lleva 4 macetas a 90 y gira +30 sobre el anterior: en 3 tallos, 12 acimuts distintos.
Encima de la maceta el conducto riega; debajo, el mismo conducto drena. NO admite mas de 3 tallos por corona."""
import json, math, os
import numpy as np, trimesh
from manifold3d import Manifold as M, set_circular_segments
set_circular_segments(64)
MAST, PASO, ENC = 16.4, 235.0, 8.0          # radio de paso del mastil DN32, paso vertical, encaje
RC, RB, RT = 42.0, 4.0, 5.6                 # radio del anillo de conductos, interior y exterior de conducto
ZP, SUBE = 40.0, 20.0                       # cota de la maceta en el tallo; recorrido de extraccion
HM, XB = 152.0, 58.0                        # alto de referencia del contorno, plano trasero
TILT, XM = 35.0, 150.0                      # inclinacion de la boca hacia fuera (grados) y centro de la boca
def zr(x): return 126 + (96-x)*math.tan(math.radians(TILT))      # plano de la boca
def losa(a,b): return M.cube((500,500,b-a)).translate((-250,-250,a)).rotate((0,TILT,0)).translate((XM,0,zr(XM)))
def en_boca(m): return m.rotate((0,TILT,0)).translate((XM,0,zr(XM)))     # pieza con eje z -> boca
PARED, XD = 1.8, 146.0                       # pared de maceta; inicio del asiento del tapon
NIV = 15.0                                   # nivel maximo de la reserva
HOSE_R, HOSE_A = 26.8, 15.0                 # montante PE16 oculto
def cyl(h, r, r2=None, z=0, x=0, y=0): return M.cylinder(h, r, r if r2 is None else r2).translate((x,y,z))
def box(x0,x1,hw,z0,z1): return M.cube((x1-x0,2*hw,z1-z0)).translate((x0,-hw,z0))
def rot(m,a): return m.rotate((0,0,a))
def pol(r,a): return r*math.cos(math.radians(a)), r*math.sin(math.radians(a))
def hull(*p): return M.batch_hull(list(p))
def prisma(pts, hw):                        # perfil (x,z) convexo, ancho 2*hw
    return M.hull_points([(x,s*hw,z) for x,z in pts for s in (-1,1)])
def macho(c=0.0):                           # cola de milano con menton a 45 grados
    t = M.hull_points([(x,s*h,z) for x,h in ((60,10.6+c),(51.5-c,14+c)) for s in (-1,1) for z in (60-c*1.5,78)])
    return t ^ prisma([(62,59.5-c*1.5),(62,90),(40,90),(40,81.5-c*1.5)], 30)
def hembra():
    m = macho(.35).translate((0,0,ZP)); return hull(m, m.translate((0,0,60)))
def tallo():
    s = M()
    for k in range(12):
        x,y = pol(RC,30*k); s += cyl(PASO+ENC-10, RT, x=x, y=y)
    s += cyl(PASO-ENC, RC+.8, z=ENC) - cyl(PASO, RC-.8, z=ENC-1)
    s += (cyl(7,RC+1,50,z=PASO-9) + cyl(10,50,z=PASO-2)) - (cyl(7.01,RC-1,35,z=PASO-9.01) + cyl(11,35,z=PASO-2.01))  # collar superior
    s += cyl(PASO-.3, MAST+2.2)
    for a in (45,165,285):                  # costillas con arranque a 45 grados
        s += rot(prisma([(17.5,0),(42,24.5),(42,PASO-2),(17.5,PASO-2)], .9), a)
    neg = M()
    for q in range(4):
        a = 90*q; p = M()
        for z0,z1 in ((ZP-4,ZP+38+SUBE+5),(ZP+80,ZP+122+SUBE+5)):
            p += hull(box(34.5,48,7.6,z0,z1), box(40.6,44,3,z0-11,z1+9))
        p += prisma([(40,ZP+38-17-17),(57,ZP+38-17),(57,ZP+80),(40,ZP+80)], 19)
        s += rot(p,a)
        n = hembra() + box(48,62,8.5,ZP-2,ZP+58)                                   # paso de los talones
        for z0,z1 in ((ZP-2,ZP+38+SUBE),(ZP+84,ZP+122+SUBE)):
            n += box(36.5,62,5.5,z0,z1) + hull(box(36.5,47.5,5.5,z0-.1,z0+.1), cyl(.2,RB,z=z0-6,x=RC))
        neg += rot(n,a)
    for k in range(12):
        x,y = pol(RC,30*k)
        neg += cyl(PASO+20,RB,z=-1,x=x,y=y) + cyl(9.01,6.0,z=PASO-.5-.5,x=x,y=y) + cyl(3,RB,6.0,z=PASO-4+.01,x=x,y=y)
    s = s - neg - cyl(300,MAST,z=-5)
    x,y = pol(RC,15); clave = cyl(ENC+3,2.2,x=x,y=y)       # clave unica: solo se monta girado +30
    x,y = pol(RC,45); return s + clave - cyl(12,2.7,z=PASO-1.5,x=x,y=y)
def cont(z,e=0.0):                          # contorno de petalo a la cota z, retranqueado e
    t = z/HM; ra = 54+12*t; w = 26-2*t          # dos lobulos junto al tallo (sustrato) y una nariz (planta)
    return hull(cyl(.02,ra-e,z=z,x=XB+ra,y=w), cyl(.02,ra-e,z=z,x=XB+ra,y=-w), cyl(.02,46+16*t-e,z=z,x=114+58*t))
EXT = 1.35                                   # el contorno se prolonga y se corta con el plano de la boca
def maceta():
    m = hull(cont(0), cont(HM*EXT)) - hull(cont(2.2,PARED), cont(HM*EXT+.1,PARED))
    w = box(XB,XB+6,24,0,HM*EXT) ^ hull(cont(0), cont(HM*EXT)); m += w     # espaldar
    m += hull(box(XB,XB+3,15,30,90), box(XB,XB+8,5,30,90)) ^ hull(cont(0), cont(HM*EXT))
    m += macho() - box(62,90,30,0,99)
    rie = prisma([(37,114),(37,122),(66,122),(66,88),(59,88)], 5.2) + prisma([(60,68),(60,122),(96,122),(96,104)], 5.2)   # 45 grados, sin soportes
    dre = prisma([(37,NIV-10.5),(37,NIV+4.5),(66,NIV+8.5),(66,0),(37+NIV-10.5,0)], 5.1)
    m += rie + dre
    m -= prisma([(36,113.6),(36,130),(97,130),(97,106.4)], 4.2)                 # canal de riego, cae hacia la raiz
    m -= prisma([(36,NIV-5.8),(36,NIV+4),(70,NIV+4),(70,NIV)], 4.2) + box(36,57.9,4.2,NIV+3,NIV+11)  # rebosadero, cae hacia el conducto
    d = M.cylinder(30,8).rotate((0,90,0)).translate((XD,0,8.2)) ^ box(100,200,30,0,40)
    m = m + d + box(XD,XD+30,5,0,4) - M.cylinder(46,5).rotate((0,90,0)).translate((XD-6,0,8.2))                        # vaciado frontal, tapon con torica 7x2
    for y in (-1,1):
        m += box(48.3,XB+1,1.3,0,28).translate((0,y*6.7,0))                        # talon: apoya en el tallo y descarga la cola de milano
        m += prisma([(49,131),(XB+1,121),(XB+1,150),(49,150)],1.0).translate((0,y*6.3,0))  # mejilla antisalpicaduras
        m -= box(XB-1,XB+14,.8,NIV+7,NIV+17).translate((0,y*2.4,0))                # rebose de emergencia y respiradero, sobre el canal
        for yy in (14,20): m -= M.cylinder(30,2).translate((0,0,-15)).rotate((0,45,0)).translate((XB+3,y*yy,29))  # respiraderos en angulo
    return m - losa(0,400)
def rejilla(patas=((80,45),(80,-45),(134,0)), xp=104, holgura=None):   # holgura: ajuste perimetral ceñido (mm) y trasera copiada de la maceta
    g = cont(34, 2.5 if holgura is None else PARED+holgura); z = 34
    p = hull(g, g.translate((0,0,2.4)))
    for i in range(16):
        for j in range(-10,11):
            x,y = 64+i*8, j*8
            h = cyl(6,2,z=32,x=x,y=y)
            if (cyl(6,4.2,z=32,x=x,y=y) - hull(g,g.translate((0,0,9)),g.translate((0,0,-9)))).is_empty(): p -= h
    c = cyl(33.5,15,z=2.9,x=xp) - cyl(50,13.4,z=1,x=xp)
    for a in range(0,360,45): c -= rot(box(10,18,1.5,-1,27),a).translate((xp,0,0))
    p = p - cyl(9,13.4,z=30,x=xp) + c
    for x,y in patas: p += cyl(31.5,3,z=2.9,x=x,y=y)
    if holgura is None: return p - box(50,71.5,95,30,45)
    m = maceta() ^ box(30,90,99,28,46)                                     # espaldar, nervio y lo que haya junto a la placa
    for k in range(8): p -= m.translate((holgura*math.cos(k*math.pi/4), holgura*math.sin(k*math.pi/4), 0))
    return p - m
def tapa():
    o = hull(cont(0), cont(HM*EXT)); f = hull(cont(0,2.4), cont(HM*EXT,2.4)) - hull(cont(-1,4.0), cont(HM*EXT+1,4.0))
    h = (o ^ losa(0.03,2.2)) + (f ^ losa(-5,0.04)) - box(50,67,95,0,zr(58)-.1) + ((hull(cont(0,PARED-.2),cont(HM*EXT,PARED-.2))-hull(cont(-1,2.6),cont(HM*EXT+1,2.6))) ^ losa(-3.4,-2.2) ^ box(118,132,200,0,300))
    return max((h - en_boca(cyl(40,28,z=-20))).decompose(), key=lambda p: p.volume())   # descarta esquirla del faldon
def base():
    ZB = 50
    b = cyl(34,66) - cyl(40,63.4,z=4)
    b += cyl(ZB-.3,MAST+3)
    x,y = pol(HOSE_R,HOSE_A); b += cyl(30,10.6,x=x,y=y)
    b += (cyl(8,44,50,z=40) + cyl(10,50,z=48)) - (cyl(8.01,40,35,z=39.99)+cyl(11,35,z=48))
    for k in range(12): b += rot(hull(box(38,46,2.5,0,44), box(38,46,4.5,42,48)),15+30*k)
    b += M.cylinder(30,13).rotate((0,90,0)).translate((-94,0,14)) ^ box(-100,-64,30,0,60)
    b += box(-94,-64,6,0,8)                                                       # apoyo del tubo en la cama
    for k in range(12):
        x,y = pol(RC,30*k); b -= cyl(30,6,z=ZB-.5,x=x,y=y) + cyl(6.6,RB,6,z=ZB-7,x=x,y=y) + cyl(20,RB,z=36,x=x,y=y)
    b -= M.cylinder(45,10).rotate((0,90,0)).translate((-100,0,14.5))
    x,y = pol(RC,15); b -= cyl(14,2.7,z=ZB-1.5,x=x,y=y)
    x,y = pol(HOSE_R,HOSE_A); return b - cyl(60,8.5,z=-1,x=x,y=y) - cyl(99,MAST,z=-1)
def corona():
    c = cyl(62,52) - cyl(70,49.6,z=4) + cyl(62,MAST+2.2)
    for k in range(12):
        x,y = pol(RC,30*k)
        c += cyl(8,4,z=0,x=x,y=y)                                                # peana: el sedimento queda abajo
        c -= (cyl(2.5,5.8,z=-.01,x=x,y=y) - cyl(4,3,z=-1,x=x,y=y))               # foso antigoteo
        c = c - cyl(30,1.0,z=-1,x=x,y=y) - cyl(4.5,2.2,z=-1,x=x,y=y)             # calibre final: broca de 2 mm
    x,y = pol(RC,15); c += cyl(14,4.4,x=x,y=y); c -= cyl(10,2.4,z=-.01,x=x,y=y)
    x,y = pol(HOSE_R,HOSE_A-90); c += cyl(44,10.2,x=x,y=y); c = c - cyl(16,8.15,z=-.01,x=x,y=y) - cyl(60,6.2,z=-1,x=x,y=y)
    x,y = pol(28,HOSE_A+90); c += cyl(47,7,x=x,y=y); c -= cyl(60,5,z=-1,x=x,y=y) # rebosadero al hueco del tallo
    return c - cyl(99,MAST,z=-1)
def cubierta():
    return cyl(2.4,54) + (cyl(8,49.2) - cyl(9,47.4,z=-1)) - cyl(9,MAST+2.6,z=-1)
def tapon():                                # eje z; la brida va en la cama. Ranura para torica 7x2
    return hull(cyl(3,8), cyl(3,5,y=16)) + cyl(20,4.85) - (cyl(2.6,6,z=9) - cyl(4,3.4,z=8))
def pasador(): return cyl(18,2.2)
def tri(m):
    g = m.simplify(.02).to_mesh(); return trimesh.Trimesh(g.vert_properties[:,:3], g.tri_verts, process=True)
P = dict(tallo=tallo, maceta=maceta, rejilla=rejilla, tapa=tapa, base=base, corona=corona, cubierta=cubierta, pasador=pasador, tapon=tapon)
UDS = dict(tallo=3, maceta=12, rejilla=12, tapa=12, base=1, corona=1, cubierta=1, pasador=1, tapon=12)
if __name__ == "__main__":
    os.makedirs("stl", exist_ok=True); G = {n:f() for n,f in P.items()}; J=[]; tot=0
    for n,m in G.items():
        x = tri(m); o = x.copy()
        if n == "tapa": o.apply_transform(trimesh.transformations.rotation_matrix(math.radians(-TILT),(0,1,0)))
        if n in ("rejilla","tapa"): o.apply_transform(trimesh.transformations.rotation_matrix(math.pi,(1,0,0)))
        o.apply_translation(-o.bounds[0]); o.export(f"stl/{n}.stl"); g = x.volume/1000*1.27; tot += g*UDS[n]
        print(f"{n:9s} x{UDS[n]:<2d} estanca={x.is_watertight} piezas={len(m.decompose())} caja={o.extents.round(1)} cabe250={bool((o.extents<=250).all())} {g:.0f} g")
        J.append({"n":n,"v":np.round(x.vertices*10).astype(int).ravel().tolist(),"f":x.faces.ravel().tolist()})
    print(f"PETG macizo total {tot/1000:.2f} kg")
    open("mallas.json","w").write("[\n"+",\n".join(json.dumps(j,separators=(",",":")) for j in J)+"\n]")
    t,mc,rj,tp = G["tallo"],G["maceta"],G["rejilla"],G["tapa"]; v = lambda a,b: round((a^b).volume(),1)
    s = lambda k: rot(t,30*k).translate((0,0,PASO*k)); mz = lambda q,k=0,dz=0: rot(mc,90*q).translate((0,0,ZP+dz)); 
    print("choques mm3: tallo-tallo",v(s(0),s(1)),v(s(1),s(2)),"| base-tallo",v(G["base"],t.translate((0,0,50))),"| corona-tallo",v(rot(G["corona"],30).translate((0,0,PASO+ENC)),t))
    print(" maceta-tallo",[v(mz(q),t) for q in range(4)],"| maceta-maceta",v(mz(0),mz(1)),"| nivel superior",v(mz(0),rot(mz(0),30).translate((0,0,PASO))),
          "| rejilla-maceta",v(rj,mc),"| tapa-maceta",v(tp,mc),"| cubierta-corona",v(G["cubierta"].rotate((180,0,0)).translate((0,0,64.4)),G["corona"]))
    print(" extraccion vertical",{dz:v(mz(0,0,dz),t) for dz in (2,5,10,15,20)})
    print(" extraccion radial tras subir 20",{dx:v(mz(0,0,20).translate((dx,0,0)),t) for dx in (2,6,12,18,24)})
    print(" retenida sin subir (debe chocar)",v(mz(0).translate((3,0,0)),t))
    pos = [(30*k+90*q)%360 for k in range(3) for q in range(4)]; print(" acimuts distintos",len(set(pos)))
    x,y = pol(HOSE_R,HOSE_A); ho = cyl(3*PASO+60,8,z=-10,x=x,y=y); print(" montante PE16-tallos",[v(ho,s(k)) for k in range(3)])
    print(" conducto libre",sum((cyl(PASO+ENC,RB-.1,x=pol(RC,30*k)[0],y=pol(RC,30*k)[1])^t).volume() for k in range(12)).__round__(1))
    sec = lambda z: abs((cyl(.1,RB,z=z,x=RC)^mz(0)).volume())/(math.pi*RB**2*.1)
    print(" fraccion de conducto cubierta por la cuchara de riego", round(max(sec(ZP+z) for z in np.arange(100,114,.5)),2))
    inn = hull(cont(2.2,1.8), cont(HM*EXT,1.8))-mc-losa(0,400)
    res = ((inn^box(0,300,200,0,NIV))-rj).volume()/1e6; su = (inn^box(0,300,200,36.4,118)-losa(-6,0)).volume()/1e6
    print(" tapon-maceta", v(G["tapon"].rotate((0,-90,0)).translate((179.2,0,8.2)),mc))
    zz = np.arange(37.4,118,2); vv = np.array([(inn^box(0,300,200,z-1,z+1)).volume() for z in zz]); aire = np.interp((zz-NIV)/10,[0,10],[0,20.9])
    print(f" aire medio estimado {np.average(aire,weights=vv):.1f} %, hueco bajo rejilla {34-NIV:.0f} mm")
    um = [z for z in np.arange(2,40,.25) if (box(63,63.4,1,z,z+.1)^mc).volume()<1e-6]; print(" umbral rebose",um[0],"mm; salida de emergencia y respiraderos desde", NIV+7)
    pozo = math.pi*13.4**2*33/1e6; print(f" reserva bajo rebosadero {res*1000:.0f} mL (descontada la rejilla; incluye el sustrato del pozo); sustrato {su+pozo:.2f} L")
    for nom,al,d1,d2 in (("50x50/30",50,49.5,30),("52x52/40",52,51.5,40)):
        c = en_boca(M.cylinder(al,d2/2,d1/2).translate((0,0,4-al))); print(f" canastilla {nom}: maceta {v(c,mc)} rejilla {v(c,rj)} tapa {v(c,tp)} mm3")
    alto = 200+50+3*PASO+64; print(f" alto con bloque {alto:.0f} mm; diametro macetas {2*max(tri(mc).bounds[1][0],0):.0f} mm")
    # corte real por el plano de una maceta (y=0) para la figura de la pagina
    def corte(m): return [np.round(np.c_[p[:,0],-p[:,1]],1).tolist() for p in m.rotate((90,0,0)).slice(.01).to_polygons()]
    up = lambda m: m.translate((0,0,ZP))
    json.dump({"tallo":corte(t),"maceta":corte(up(mc)),"rejilla":corte(up(rj)),"tapa":corte(up(tp))}, open("seccion.json","w"))
