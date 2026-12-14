// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { unsigned char r, g, b, a; } Col;
typedef struct { unsigned short n; char pad[2]; void* items; } List;
typedef struct { void* node; int len; int v; float w; int cap; } Buf;

extern int fn_80317BA4(void*);
extern void fn_80335558(int*, int, Col*);
void fn_80116624(void* ctx, void* a1, Col* c)
{
    int h;
    Col t;

    h = fn_80317BA4(a1);
    t.r = c->r;
    t.g = c->g;
    t.b = c->b;
    t.a = c->a;
    fn_80335558(&h, 0, &t);
    t.r = c->r;
    t.g = c->g;
    t.b = c->b;
    t.a = c->a;
    fn_80335558(&h, 1, &t);
}
