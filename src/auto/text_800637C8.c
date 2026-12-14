// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char _0[4];
    int (*fn)(void *, int);
} Sub20;

typedef struct {
    char _0[0x1c];
    Sub20 *p20;
} Base;

#pragma push
#pragma use_lmw_stmw on
extern int fn_800731B4(void *);
extern int fn_80073194(void *);
extern int fn_80073208(void *);
extern void OSReport(const char *, ...);
extern char lbl_8045E9A7[];
void fn_800637C8(char *self)
{
    int a, b, c, d, e, f;

    a = fn_800731B4(self + 0x80);
    *(int *)(self + 0x80) = a;
    b = (*(int (**)(char *, int))(*(char **)(self + 0x20) + 0xc))(self + 0x20, a);
    *(int *)(self + 0x7c) = b;
    c = fn_800731B4(self + 0xa4);
    *(int *)(self + 0x88) = c;
    d = (*(int (**)(char *, int))(*(char **)(self + 0x44) + 0xc))(self + 0xa4, c);
    *(int *)(self + 0x84) = d;
    OSReport(lbl_8045E9A7 + 0x111);
    e = fn_80073194(self + 0x80);
    f = fn_80073208(self + 0x80);
    OSReport(lbl_8045E9A7 + 0x120, f, e);
    e = fn_80073194(self + 0xa4);
    f = fn_80073208(self + 0xa4);
    OSReport(lbl_8045E9A7 + 0x12c, f, e);
    OSReport(lbl_8045E9A7 + 0x138);
    OSReport(lbl_8045E9A7 + 0x13e, *(unsigned *)(self + 0x80) >> 10);
    OSReport(lbl_8045E9A7 + 0x149, *(unsigned *)(self + 0x88) >> 10);
    OSReport(lbl_8045E9A7 + 0x154, 0xa4);
}
#pragma pop
