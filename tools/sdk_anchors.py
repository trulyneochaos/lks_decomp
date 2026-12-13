import struct,re,csv,sys
from pathlib import Path
for p in map(Path,sys.argv[1:]):
 b=p.read_bytes(); h=struct.unpack_from('>57I',b); secs=[(h[i],h[18+i],h[36+i]) for i in range(18) if h[36+i]]
 def va(o): return next((a+o-f for f,a,n in secs if f<=o<f+n),None)
 rows=[]
 for m in re.finditer(rb'<< (RVL_SDK|NW4R)\s*-\s*(\w+)\s+(.*?) >>',b):
  a=va(m.start()); refs=[]
  if a is None: continue
  for f,s,n in secs:
   for k in range(f,f+n-4,4):
    if b[k:k+4]==struct.pack('>I',a): refs.append(hex(s+k-f))
  rows.append([m[1].decode(),m[2].decode(),hex(a),m[3].decode(),';'.join(refs)])
 out=p.with_suffix('.sdk.csv');
 with out.open('w') as z:
  w=csv.writer(z);w.writerow(['family','library','banner_address','build','direct_pointer_addresses']);w.writerows(rows)
 print(p.name,len(rows),sum(bool(r[-1]) for r in rows))
