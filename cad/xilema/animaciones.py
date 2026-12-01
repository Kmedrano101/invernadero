"""Genera las imagenes del README a partir de torre.html -> ../../docs/img. Requiere playwright, Pillow, Google Chrome."""
import http.server, io, math, os, re, threading
from functools import partial
from PIL import Image
from playwright.sync_api import sync_playwright
AQUI = os.path.dirname(os.path.abspath(__file__)); SAL = os.path.join(AQUI, "../../docs/img"); W, H = 460, 560
html = open(f"{AQUI}/torre.html").read()
a = "const ro=new ResizeObserver(build);ro.observe(el);build();"
assert html.count(a) == 1
html = html.replace(a, "window.__f=(y,t,v)=>{for(const k in v){const n=document.getElementById(k);n.type=='checkbox'?n.checked=v[k]:n.value=v[k]}yaw=y;build();draw(t)};build();window.__ok=1;")
html = html.replace("</style>", f"#v{{width:{W}px!important;height:{H}px!important}}</style>", 1)
class S(http.server.SimpleHTTPRequestHandler):
    def log_message(self, *x): pass
    def do_GET(self):
        if self.path.startswith("/captura.html"):
            b = html.encode(); self.send_response(200); self.send_header("Content-Type", "text/html; charset=utf-8"); self.end_headers(); self.wfile.write(b)
        else: super().do_GET()
srv = http.server.ThreadingHTTPServer(("127.0.0.1", 0), partial(S, directory=AQUI)); threading.Thread(target=srv.serve_forever, daemon=True).start()
os.makedirs(SAL, exist_ok=True)
def suave(n, pausa):                                           # 0 -> 1 -> 0 con pausas
    s = [(1-math.cos(math.pi*i/(n-1)))/2 for i in range(n)]; return [0]*pausa + s + [1]*pausa + s[::-1]
def gif(nom, fr, ms):
    pal = Image.new("RGB", (W*3, H)); [pal.paste(fr[i*len(fr)//3], (W*i, 0)) for i in range(3)]
    p = pal.quantize(128, method=Image.MEDIANCUT); q = [f.quantize(palette=p, dither=Image.NONE) for f in fr]
    q[0].save(f"{SAL}/{nom}.gif", save_all=True, append_images=q[1:], duration=ms, loop=0, optimize=True)
    print(nom, len(fr), "fotogramas", os.path.getsize(f"{SAL}/{nom}.gif")//1024, "KB")
with sync_playwright() as p:
    b = p.chromium.launch(executable_path="/usr/bin/google-chrome", args=["--use-gl=swiftshader", "--enable-webgl", "--ignore-gpu-blocklist", "--enable-unsafe-swiftshader"])
    g = b.new_page(viewport={"width": 1280, "height": 900}); g.emulate_media(reduced_motion="reduce", color_scheme="light")
    g.goto(f"http://127.0.0.1:{srv.server_port}/captura.html"); g.wait_for_function("window.__ok", timeout=60000); g.wait_for_timeout(1500)
    cap = lambda y, t, v: (g.evaluate("([y,t,v])=>window.__f(y,t,v)", [y, t, v]), Image.open(io.BytesIO(g.locator("#v").screenshot())).convert("RGB"))[1]
    base = dict(m=3, o=0, x=0, c=True, h=True)
    N = 60; gif("xilema-giro", [cap(.55+2*math.pi*i/N, 2600*3*i/N, base) for i in range(N)], 90)
    gif("xilema-extraccion", [cap(.55, 0, dict(base, c=False, o=round(100*s))) for s in suave(22, 5)], 80)
    gif("xilema-despiece", [cap(.55, 0, dict(base, c=False, h=False, x=round(100*s))) for s in suave(22, 6)], 80)
    L = dict(bg="#ffffff", ink="#10261b", mut="#4a6355", line="#c5d6cb", leaf="#2c8a45", leaf2="#dff1e3", water="#0969c4", drain="#a8480f", pipe="#cfd6d2", soil="#b58560")
    for i, nom, vb in (("cut", "xilema-corte", "0 0 560 590"), ("pl", "xilema-planta", "0 0 560 560")):
        s = re.sub(r"var\(--(\w+)\)", lambda m: L[m[1]], g.evaluate("i=>document.getElementById(i).innerHTML", i)); w = vb.split()
        est = "text{font:500 14px Barlow,system-ui,sans-serif;fill:#10261b}.w{fill:#0969c4}.r{fill:#a8480f}[stroke-dasharray]{animation:f 1s linear infinite}@keyframes f{to{stroke-dashoffset:-12}}@media(prefers-reduced-motion:reduce){[stroke-dasharray]{animation:none}}"
        open(f"{SAL}/{nom}.svg", "w").write(f'<svg xmlns="http://www.w3.org/2000/svg" viewBox="{vb}" width="{w[2]}" height="{w[3]}"><style>{est}</style><rect width="100%" height="100%" fill="{L["leaf2"]}"/>{s}</svg>')
    b.close()
