"""Kit de primeras pruebas de Xilema. Uso: python pruebas.py -> prototipo/fase_*/*.stl (ya orientados para imprimir)."""
import os, shutil
import numpy as np, trimesh
import xilema as X
from xilema import M, cyl, box, hull, prisma, tri, ZP, PASO, RC, RB, RT
D = "prototipo"
# --- Fase A: cupones
def milano_macho():                                          # mismo macho que la maceta, con placa
    return (X.macho() + box(59,61,15,58,84)).translate((0,0,-58))
def milano_hembra(c, n):                                     # holgura por cara c
    m = X.macho(c); f = hull(m, m.translate((0,0,60)))
    b = box(49.5,57,17.5,56,82) - f
    return marca((b + box(47.5,49.51,17.5,56,82)).translate((0,0,-56)), n)
def marca(b, n):                                             # n muescas en el borde trasero
    for i in range(n): b -= box(47.4,48.4,1.2,-1,99).translate((0,-9+6*i,0))
    return b
def sector(m): return m ^ M.hull_points([(x,y,z) for x,y in ((20,0),(60,-24),(60,20),(40,62),(12,62)) for z in (-1,400)])   # conductos 0, 30 y 60 y la clave
def encaje_inferior():                                       # cabeza del tallo de abajo
    return sector(X.tallo() ^ cyl(60,80,z=PASO-17) - cyl(400,33)).translate((0,0,-(PASO-17)))
def encaje_superior():                                       # pie del tallo de arriba, con clave
    return sector((X.tallo() ^ cyl(18,80)).rotate((0,0,30)) - cyl(400,33))
def casquillo():                                             # alojamiento del tapon
    return cyl(15,7.5) - cyl(30,5,z=-1)
# --- Fase B: banco de un conducto, atornillable a tabla
ZT = 214.0
def banco():
    t = X.tallo(); r = box(33,60,15,ZP-30,ZT) + box(43,60,19.2,ZP-30,ZP+90)
    b = (t ^ r) - (box(30,70,40,ZT-12,ZT+9) - cyl(300,RT,x=RC)) + box(32.2,34.6,15,ZP-30,ZT-14) + (box(34,42,3.5,ZP-30,ZT-14) - box(30,60,5.5,0,300) )
    b += box(34,42,3.2,ZP-30,ZT-14) ^ box(34,37.5,3.2,ZP-30,ZT-14)
    for z in (ZP-18, ZP+70, ZT-24): b += (hull(box(32.2,34.6,26,z-6,z+6), box(32.2,34.6,14,z-19,z+12)) ^ box(30,60,40,ZP-30,400))
    for z in (ZP-18, ZP+70, ZT-24):
        for y in (-20.5,20.5):
            b -= M.cylinder(20,2.6).rotate((0,90,0)).translate((25,y,z))
    b -= cyl(300,RB,x=RC)
    for z0,z1 in ((ZP-2,ZP+38+X.SUBE),(ZP+84,ZP+122+X.SUBE)): b -= box(36.5,62,5.5,z0,z1)
    return b.translate((0,0,-(ZP-30)))
def dosificador():                                           # carga constante: 30 mm sobre el orificio real de la corona
    Z0 = 10
    d = cyl(11,9,20) + cyl(43,20,z=11) - cyl(70,18.4,z=Z0+4) + cyl(Z0+8,4)
    d = d - cyl(99,1.0,z=-1) - cyl(Z0-2+.01,RT+.3,z=-.01) - cyl(Z0+4.5,2.2,z=-1)   # orificio de la corona: 2 mm, repasar con broca
    zn = Z0+4.5+30+4
    n = M.cylinder(20,5.5).rotate((-90,0,0)).translate((0,15,zn)) + prisma([(15,zn-22),(15,zn),(35,zn),(35,zn-4)],4).rotate((0,0,90))
    return d + (n - cyl(99,18.4)) - M.cylinder(40,4).rotate((-90,0,0)).translate((0,12,zn))
# --- maceta de ensayo: espaldar, enganche, riego, rebose, altura y boca reales; cuerpo reducido, plantable
XE = 139.2                                                   # cara exterior del tapon montado
def ens(f):
    g = (X.cont, X.PARED, X.XD, X.XM)
    def c(z, e=0.0):
        t = z/X.HM
        return hull(cyl(.02,30+4*t-e,z=z,x=X.XB+30+4*t,y=24), cyl(.02,30+4*t-e,z=z,x=X.XB+30+4*t,y=-24), cyl(.02,30+9*t-e,z=z,x=96+44*t))
    X.cont, X.PARED, X.XD, X.XM = c, 1.3, 106.0, 128.0
    try: return f()
    finally: X.cont, X.PARED, X.XD, X.XM = g
def ensayo_maceta(): return ens(X.maceta)
HOLG = 0.5                                                   # holgura rejilla-pared (mm)
def ensayo_rejilla(): return ens(lambda: X.rejilla(patas=((78,36),(78,-36),(112,18),(112,-18)), xp=88, holgura=HOLG))
TE = (15.0, 222.0)                                           # tallo de ensayo: tramo util (las macetas van de ZP-15 a ZP+156)
PATA = (105.0, 1.2)                                          # tallo de ensayo: alcance de las patas a 45 grados y medio grosor
DX = 15.0                                                    # acercamiento de cada conducto (con su enganche y maceta) al centro
def tallo_ensayo(dx=None):                                   # tallo minimo autoportante para 4 macetas: sin mastil, cruz de almas y 4 patas
    dx = DX if dx is None else dx; rc = RC - dx
    z0, zt = TE[0], TE[1]-14; s, neg = M(), M()
    for q in range(2): s += X.rot(prisma([(-rc,z0),(rc,z0),(rc,zt),(-rc,zt)], .9), 90*q)             # cruz central
    for q in range(4):                                                              # aligeramientos en rombo (sin puentes)
        for zc in np.arange(z0+62, zt-14, 26):
            if rc - RT - 3 > 12: s -= X.rot(prisma([(8+(rc-RT-11)/2-11+11,zc-11),(rc-RT-2,zc),(8+(rc-RT-11)/2,zc+11),(9,zc)], 3) ^ box(9,rc-RT-2,4,zc-11,zc+11), 90*q)
    for q in range(4):
        R, w = PATA; s += X.rot(prisma([(0,z0),(R,z0),(R,z0+5),(40,z0+30),(0,z0+30)], w) + cyl(3,9,z=z0,x=R-6), 45+90*q)  # pata con pie
    for q in range(4):
        a = 90*q; p = M()
        p += cyl(PASO+X.ENC-10, RT, x=RC)                                           # conducto libre arriba: encaja el dosificador
        for za,zb in ((ZP-4,ZP+38+X.SUBE+5),(ZP+80,ZP+122+X.SUBE+5)):
            p += hull(box(34.5,48,7.6,za,zb), box(40.6,44,3,za-11,zb+9))
        p += prisma([(40,ZP+38-17-17),(57,ZP+38-17),(57,ZP+80),(40,ZP+80)], 19)
        s += X.rot(p.translate((-dx,0,0)),a)
        n = X.hembra() + box(48,62,8.5,ZP-2,ZP+58)
        for za,zb in ((ZP-2,ZP+38+X.SUBE),(ZP+84,ZP+122+X.SUBE)):
            n += box(36.5,62,5.5,za,zb) + hull(box(36.5,47.5,5.5,za-.1,za+.1), cyl(.2,RB,z=za-6,x=RC))
        n += box(RC-1, RC+RT+1, 2.2, z0-1, z0+6) + cyl(PASO+20,RB,z=-1,x=RC)            # salida del drenaje hacia fuera; paso del conducto
        neg += X.rot(n.translate((-dx,0,0)),a)
    return ((s - neg) ^ box(-200,200,200,z0,TE[1])).translate((0,0,-z0))
RCO = 40.0                                                   # radio exterior de la corona de ensayo (pared 2,4)
TUBOS = (8.0, 12.0)                                          # diametro interior de manguera: entrada de la bomba y retorno del rebose
def espiga(di, z, a, Rb):                                    # espiga horizontal hacia fuera en la pared (angulo a), con apoyo a 45 grados
    ro = di/2 + .3; L = 18
    e = M.cylinder(L, ro).rotate((0,90,0)).translate((Rb-2, 0, z)) + M.cylinder(3, ro+1).rotate((0,90,0)).translate((Rb+L-5, 0, z))
    e += prisma([(Rb-2, z-ro-(L+1)), (Rb-2, z), (Rb+L-2, z)], ro*.7) ^ box(Rb-2, Rb+L, ro, 0, z)
    return X.rot(e, a), X.rot(M.cylinder(L+12, di/2-1).rotate((0,90,0)).translate((Rb-8, 0, z)), a)
def corona_ensayo():                                         # cuenco de carga constante sobre los 4 conductos del tallo de ensayo
    Rb, F, H = RCO, 4.0, 56.0; zo = 6.8                     # radio, suelo, alto; cota de salida del orificio
    c = cyl(H, Rb) - cyl(H, Rb-2.4, z=F); neg = M()
    for q in range(4):
        x,y = X.pol(RC-DX, 90*q)
        c += cyl(zo, 4, x=x, y=y)                            # peana: el sedimento queda abajo
        neg += cyl(3.3, RT+.3, z=-.01, x=x, y=y) + cyl(30, 1.0, z=-1, x=x, y=y)   # encaje en el conducto; orificio de 2 mm (repasar con broca)
    for di, z, a in ((TUBOS[0], F+TUBOS[0]/2+2, 45), (TUBOS[1], zo+30+TUBOS[1]/2-1, 225)):  # entrada abajo; rebose con su fondo a 30 mm sobre el orificio
        e, b = espiga(di, z, a, Rb); c += e; neg += b
    return c - neg
def plato_ensayo(h=15.0, k=.12, cz=3.0):                    # plato simple para un solo modulo: se riega por arriba; rebose central que cae por el centro del tallo
    Rb, zo = RCO, 4.3; Fc = zo+cz; H = zo+h+8                # zo = salida del orificio (1 mm de labio); cono a 45 grados de cz mm; h = carga del rebose
    c = cyl(H, Rb) - cyl(H, Rb-2.4, z=Fc+3) + cyl(zo+h, 8); neg = cyl(H+2, 6, z=-1)   # tubo de rebose de 12 mm interior
    for q in range(4):
        x,y = X.pol(RC-DX, 90*q)
        neg += M.cylinder(cz+.01, 1.0, 1.0+cz).translate((x,y,zo))                     # cono de entrada al orificio
        neg += M.cylinder(3+.01, 1.0+cz, 1.0+cz+3/k).translate((x,y,Fc)) ^ cyl(H, Rb-2.4)   # fondo en embudo (pendiente k): vacia del todo
        neg += cyl(3.3, RT+.3, z=-.01, x=x, y=y) + M.cylinder(.61, RT+.9, RT+.3).translate((x,y,-.01)) + cyl(30, 1.0, z=-1, x=x, y=y)   # encaje con chaflan (pata de elefante); orificio de 2 mm
    return c - (neg - cyl(zo+h, 8) + cyl(H+2, 6, z=-1))
def tapa_plato_ensayo():                                     # la tapa de la corona con paso de 14 mm para la manguera, lejos del rebose
    x,y = X.pol(20, 45); return tapa_corona_ensayo() - cyl(20, 7, z=-5, x=x, y=y)
def tapa_corona_ensayo():                                    # tapa opaca, sin paso de mastil
    return cyl(2.4, RCO+2) + (cyl(8, RCO-2.8) - cyl(9, RCO-4.6, z=-1))
VENT = (64.6, 2.5, 18.0)                                     # rendija de ventilacion: inicio x (delante del espaldar), ancho, semilargo
def ensayo_tapa():                                           # tapa cerrada atras (solo la placa; el faldon sigue recortado) con rendija
    def f():
        o = hull(X.cont(0), X.cont(X.HM*X.EXT)) ^ X.losa(0.03,2.2) ^ box(50,67.5,95,0,400)
        x0, a, hw = VENT
        return max((X.tapa() + o - box(x0,x0+a,hw,0,400)).decompose(), key=lambda p: p.volume())
    return ens(f)
def volar(x):                                                # area de caras con voladizo > 45 grados, sin contar la base
    n = x.face_normals[:,2]; zc = x.triangles_center[:,2]; lo = x.triangles[:,:,2].min(1)
    k = (n < -.72) & (lo > x.bounds[0][2]+.15); return x.area_faces[k].sum()
if __name__ == "__main__":
    A = dict(milano_macho=milano_macho(), milano_hembra_025=milano_hembra(.25,1), milano_hembra_035=milano_hembra(.35,2), milano_hembra_045=milano_hembra(.45,3),
             encaje_inferior=encaje_inferior(), encaje_superior=encaje_superior(), casquillo_tapon=casquillo(), tapon=X.tapon())
    B = dict(banco=banco(), dosificador=dosificador(), ensayo_maceta=ensayo_maceta(), ensayo_rejilla=ensayo_rejilla(), ensayo_tapa=ensayo_tapa(), tallo_ensayo=tallo_ensayo(), corona_ensayo=corona_ensayo(), tapa_corona_ensayo=tapa_corona_ensayo(), plato_ensayo=plato_ensayo(), tapa_plato_ensayo=tapa_plato_ensayo())
    for f in ("fase_A","fase_B","fase_C"): shutil.rmtree(f"{D}/{f}", ignore_errors=True)   # conserva README.md
    def guarda(f, n, m):
        os.makedirs(f"{D}/{f}", exist_ok=True); x = tri(m)
        if n == "ensayo_tapa": x.apply_transform(trimesh.transformations.rotation_matrix(np.radians(-X.TILT),(0,1,0)))
        if n in ("ensayo_tapa","ensayo_rejilla"): x.apply_transform(trimesh.transformations.rotation_matrix(np.pi,(1,0,0)))
        x.apply_translation(-x.bounds[0]); x.export(f"{D}/{f}/{n}.stl")
        g = x.volume*1.27e-3; print(f"{f} {n:18s} estanca={x.is_watertight} piezas={len(m.decompose())} caja={x.extents.round(1)} cabe={bool((x.extents<=250).all())} {g:.0f} g voladizo>45: {volar(x):.0f} mm2"); return g
    tot = {"fase_A": sum(guarda("fase_A",n,m) for n,m in A.items()), "fase_B": sum(guarda("fase_B",n,m) for n,m in B.items()), "fase_C":0}
    for f,ns in (("fase_C",("maceta","rejilla","tapa","tallo")),):
        for n in dict.fromkeys(ns):
            x = trimesh.load(f"stl/{n}.stl"); x.merge_vertices(); shutil.copy(f"stl/{n}.stl", f"{D}/{f}/{n}.stl") if os.path.isdir(f"{D}/{f}") else (os.makedirs(f"{D}/{f}"), shutil.copy(f"stl/{n}.stl", f"{D}/{f}/{n}.stl"))
            tot[f] += x.volume*1.27e-3; print(f"{f} {n:18s} caja={x.extents.round(1)} {x.volume*1.27e-3:.0f} g voladizo>45: {volar(x):.0f} mm2")
    print({k:round(v) for k,v in tot.items()})
    v = lambda a,b: round((a^b).volume(),2); bk = B["banco"].translate((0,0,ZP-30)); mc = X.maceta().translate((0,0,ZP)); t = X.tallo(); mm = B["ensayo_maceta"].translate((0,0,ZP)); mr = B["ensayo_rejilla"].translate((0,0,ZP)); mt = B["ensayo_tapa"].translate((0,0,ZP))
    print("ensayo: banco", v(mm,bk), "tallo", v(mm,t), "subida", [v(mm.translate((0,0,d)),bk) for d in (5,10,20)], "salida", [v(mm.translate((d,0,20)),bk) for d in (2,6,24)], "retenida", v(mm.translate((3,0,0)),bk), "rejilla", v(mm,mr), "tapa", v(mm,mt))
    zona = box(30,58.0,30,ZP,ZP+150); print("enganche y lenguetas = reales (dif. mm3):", v((mm^zona)-mc, mm^zona), v((mc^zona)-mm, mc^zona))
    tp = X.tapon().rotate((0,-90,0)).translate((XE,0,8.2+ZP)); print("tapon", v(tp,mm), v(tp,mr))
    for al,d2,d1 in ((50,30,49.5),(52,40,51.5)):
        cs = ens(lambda: X.en_boca(M.cylinder(al,d2/2,d1/2).translate((0,0,4-al)))).translate((0,0,ZP)); print(" canastilla",al,"mm: maceta",v(cs,mm),"rejilla",v(cs,mr),"tapa",v(cs,mt))
    for nom,fn,mc_,rj_ in (("ensayo",ens,B["ensayo_maceta"],B["ensayo_rejilla"]),("real",lambda f:f(),X.maceta(),X.rejilla())):
        inm = fn(lambda: hull(X.cont(2.2,X.PARED), X.cont(X.HM*X.EXT,X.PARED)) - X.losa(-6,400)) - mc_; zz = np.arange(37.4,118,2); vv = np.array([(inm^box(0,300,200,z-1,z+1)).volume() for z in zz])
        ai_ = np.average(np.interp((zz-X.NIV)/10,[0,10],[0,20.9]),weights=vv)
        print(nom, "sustrato L", round(vv.sum()/1e6+.0186,2), "altura media sobre el agua cm", round(np.average((zz-X.NIV)/10,weights=vv),1), "aire est. %", round(ai_,1), "reserva L", round(((inm^box(0,300,200,0,X.NIV))-rj_).volume()/1e6,3))
    print("maceta-banco", v(mc,bk), "subida", [v(mc.translate((0,0,d)),bk) for d in (5,10,20)], "salida", [v(mc.translate((d,0,20)),bk) for d in (2,6,12,24)], "retenida", v(mc.translate((3,0,0)),bk))
    print("conducto del banco libre", v(cyl(300,RB-.1,x=RC), bk))
    r2 = box(36,60,14,ZP-2,ZP+150); print("banco fiel al tallo (dif. mm3 en la zona util)", round(((bk^r2)-(t^r2)).volume(),1), round(((t^r2)-(bk^r2)).volume(),1))
    print("dosificador-banco", v(B["dosificador"].translate((RC,0,ZT-8)), bk))
    print("milano:", {c:[v(X.macho(),milano_hembra(c,1).translate((0,0,50))), v(X.macho().translate((2,0,0)),milano_hembra(c,1).translate((0,0,50)))] for c in (.25,.35,.45)})
    import math
    ai, as_ = A["encaje_inferior"], A["encaje_superior"].translate((0,0,17)); print("encaje girado 30:", v(ai,as_), " sin girar (la clave debe chocar):", v(ai,A["encaje_superior"].rotate((0,0,-30)).translate((0,0,17))))
    cas = A["casquillo_tapon"]; print("tapon-casquillo", v(X.tapon(), cas.translate((0,0,3.1))))
