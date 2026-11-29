// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct R8027B674 { char pad[0x28]; int v; } R8027B674;
typedef struct VT8027B674 { void *s[9]; R8027B674 *(*f)(void *); } VT8027B674;
typedef struct Obj8027B674 { VT8027B674 *vt; } Obj8027B674;
void fn_8027B674(Obj8027B674 *p, int v) {
    p->vt->f(p)->v = v;
}
