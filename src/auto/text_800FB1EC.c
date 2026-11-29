// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct VT { int a[4]; void (*f)(void *); };
struct Sub { struct VT *vt; };
struct Obj { int x; struct Sub sub; char pad[0x134]; int y; };
void fn_8012BA98(void *);
void fn_800FB1EC(struct Obj *p) {
    struct Sub *s = &p->sub;
    s->vt->f(s);
    fn_8012BA98(&p->y);
}

