// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static inline void put(char *p, int v)
{
    *(int *)(unsigned)p = v;
}

typedef struct {
    char _0[0xc];
    int (*fn)(void *, int);
} Sub20;

typedef struct {
    char _0[0x1c];
    Sub20 *p20;
    char _24[8];
    Sub20 *p2c;
} Base;

#pragma push
#pragma use_lmw_stmw on
extern int fn_800731B4(void *);
extern int fn_80073194(void *);
extern int fn_80073208(void *);
extern void OSReport(const char *, ...);
extern char lbl_8045E9A7[];
#pragma push
#pragma use_lmw_stmw on
void fn_800637C8(char *self)
{
    int a, b, e, f;

    a = fn_800731B4(self + 0x80);
    put(self + 0x80, a);
    b = ((Base *)(self + 0x20))->p20->fn(self + 0x20, a);
    *(int *)(self + 0x7c) = b;
    a = fn_800731B4(self + 0xa4);
    *(int *)(self + 0x88) = a;
    b = ((Base *)(self + 0xa4))->p2c->fn(self + 0xa4, a);
    *(int *)(self + 0x84) = b;
    OSReport(lbl_8045E9A7 + 0x111);
    e = fn_80073194(self);
    f = fn_80073208(self);
    OSReport(lbl_8045E9A7 + 0x120, f, e);
    e = fn_80073194(self + 0x24);
    f = fn_80073208(self + 0x24);
    OSReport(lbl_8045E9A7 + 0x12c, f, e);
    OSReport(lbl_8045E9A7 + 0x138);
    OSReport(lbl_8045E9A7 + 0x13e, *(unsigned *)(self + 0x80) >> 10);
    OSReport(lbl_8045E9A7 + 0x149, *(unsigned *)(self + 0x88) >> 10);
    OSReport(lbl_8045E9A7 + 0x154, 0xa4);
}
#pragma pop
