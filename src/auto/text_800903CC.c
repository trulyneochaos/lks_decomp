// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct VT800903CC { char pad[0x14]; void (*f)(void *, int); };
struct Obj800903CC { char pad[8]; struct VT800903CC *vt; };
extern int fn_8008FB58(struct Obj800903CC *);
void fn_800903CC(struct Obj800903CC *p)
{
  int r = fn_8008FB58(p);
  if (r != 0) {
    p->vt->f(p, r);
  }
}
