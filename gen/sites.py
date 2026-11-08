import sys,os
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
from m68kdec import decode
mem=open(sys.argv[1],'rb').read()
sites=[]
for l in open(sys.argv[2]):
    p=l.split()
    if p[0]!='I':continue
    a=int(p[1],16)
    try:i=decode(mem,a)
    except:continue
    if i.op in('jmp','jsr') and i.src.kind not in('absl','absw','pcd'): sites.append(a)
print(len(sites))
import subprocess
for a in sites:
    print('---',hex(a))
    print(subprocess.run([sys.executable,'-I','../tools/d68.py',sys.argv[1],hex(a-14),hex(a+4)],capture_output=True,text=True).stdout)
