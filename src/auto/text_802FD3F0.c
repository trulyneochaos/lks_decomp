// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned int a2 : 1;
    unsigned int a3 : 2;
    unsigned int a4 : 3;
    unsigned int a5 : 3;
    unsigned int a6 : 3;
    unsigned int a7 : 14;
    unsigned int a8 : 6;
} Bits802FD3F0;

typedef union {
    unsigned int word;
    Bits802FD3F0 bits;
} Ptr802FD3F0;

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804896EB[];
#pragma use_lmw_stmw on
unsigned int fn_802FD3F0(unsigned int p, int param_2)
{
    unsigned int v;
    int ok7 = 1;
    int ok6 = 1;
    int ok5 = 1;
    int ok4 = 1;
    int ok3 = 1;
    int ok2 = 1;

    if (!(((p & 0xffffff00) == 0x80000000) || ((p & 0xfffffe00) == 0x7f000000))) ok2 = 0;
    if (ok2) {
        if (!((p & 0xffffffe0) == 0x70000000)) ok3 = 0;
    }
    if (ok3) {
        if (!((p & 0xffffff00) == 0x40000000)) ok4 = 0;
    }
    if (ok4) {
        if (!((p & 0xfffffe00) == 0x3f000000)) ok5 = 0;
    }
    if (ok5) {
        if (!((p & 0xffffffe0) == 0x30000000)) ok6 = 0;
    }
    if (ok6) {
        if (!((p & 0xffffc000) == 0x20000000)) ok7 = 0;
    }
    if (!ok7) Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x120, lbl_804896EB + 0xf, p);
    v = (*(unsigned int (**)(int))((char *)p + 0x18))(param_2);
    Warning__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x126, lbl_804896EB + 0x116, v);
    return 0;
}
