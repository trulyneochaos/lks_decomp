// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801B9078(int *, int);
void fn_801B7E60(int *, int *);
void fn_801B9188(int *, int *);
void fn_801B91C0(int *, float);
void fn_801B91D4(int *, float);
void fn_801B8FE8(int *self, char *arg) {
    int a, c, b, d, e;
    a = *self;
    fn_801B9078(&a, 1);
    fn_801B7E60(&b, (int *)arg);
    c = *self;
    fn_801B9188(&c, &b);
    d = *self;
    fn_801B91C0(&d, *(float *)(arg + 0xc));
    e = *self;
    fn_801B91D4(&e, *(float *)(arg + 0x10));
}
typedef struct { int v; } W;
