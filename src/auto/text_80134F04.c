// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct S134F04;
typedef struct V134F04 {
    void *f0, *f1, *f2;
    void (*f3)(struct S134F04 *);
} V134F04;
typedef struct S134F04 {
    V134F04 *vt;
    int a;
    unsigned short b, c, d, e;
    int f;
    int g;
} S134F04;
typedef struct A134F04 {
    int a;
    unsigned short b, c, d, e;
    int f;
} A134F04;

int fn_80134F04(S134F04 *self, A134F04 *arg) {
    self->a = arg->a;
    self->b = arg->b;
    self->c = arg->c;
    self->d = arg->d;
    self->e = arg->e;
    self->f = arg->f;
    self->g = 0;
    ((void (*)(S134F04 *))((void **)*(void ***)self)[3])(self);
    self->a = 0xffff;
    self->g = 0;
    return 0;
}
