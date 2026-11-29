// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { unsigned char r, g, b, a; } Col;
typedef struct {
    char pad[0x70];
    int x;
    float f[4];
    Col c;
} Obj;
static inline void SetCol(Obj* o, Col c) { o->c = c; }

void fn_80082500(Obj* o, int x, Col* c, float a, float b, float d, float e) {
    Col t;
    volatile Col* p = &t;
    t.r = c->r;
    t.g = c->g;
    t.b = c->b;
    t.a = c->a;
    o->x = x;
    o->f[0] = a;
    o->f[1] = b;
    o->f[2] = d;
    o->f[3] = e;
    o->c.r = t.r;
    o->c.g = t.g;
    o->c.b = t.b;
    o->c.a = t.a;
}
