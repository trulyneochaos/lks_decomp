// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { unsigned char r, g, b, a; } Col;

extern int fn_80317BA4(void*);
extern void fn_80335558(int*, int, Col*);
extern void* fn_80317D24(void*);
extern void fn_80334A80(void*, int, int, int, int);
extern void fn_80334B60(void*, int, int);
extern void fn_80334964(void*, int, int, int, int, int);
extern void fn_80333270(void*, int);

void fn_801166B8(void* ctx, void* a1, Col* c)
{
    int h;
    void* q;
    Col t;
    Col t2;

    h = fn_80317BA4(a1);
    t.r = c->r;
    t.g = c->g;
    t.b = c->b;
    t.a = c->a;
    fn_80335558(&h, 2, &t);
    t2.r = c->r;
    t2.g = c->g;
    t2.b = c->b;
    t2.a = c->a;
    fn_80335558(&h, 3, &t2);
    q = fn_80317D24(a1);
    fn_80334A80(&q, 1, 4, 5, 0);
    fn_80334B60(&q, 1, c->a);
    fn_80334964(&q, 7, 0xff, 0, 7, 0xff);
    fn_80333270(&q, 0);
}
