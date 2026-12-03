// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int v; } W;
void fn_801B9078(W *, int);
void fn_801B7E60(int *, char *);
void fn_801B9188(W *, int *);
void fn_801B91C0(W *, float);
void fn_801B91D4(W *, float);
void fn_801B8FE8(W *self, char *arg) {
    W a, c, d, e;
    int b;
    a = *self;
    fn_801B9078(&a, 1);
    fn_801B7E60(&b, arg);
    c = *self;
    fn_801B9188(&c, &b);
    d = *self;
    fn_801B91C0(&d, *(float *)(arg + 0xc));
    e = *self;
    fn_801B91D4(&e, *(float *)(arg + 0x10));
}
