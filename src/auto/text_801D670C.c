#include "stdio.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void *lbl_80473058[4];
extern char lbl_8055BDA0[];
extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_804A6480[8];
extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern char lbl_8049850D[];
extern char lbl_804984ED[];
extern void OSReport();
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *, int);
extern void *fn_801135FC(void *);
extern void *fn_8007A5D0();
extern void *fn_8007E62C(void *);
extern void fn_80318598(void *, void *, int);
extern void fn_8031841C(void *, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801D670C(int *arg0)
{
    char buf[0x50];
    char buf2[0x40];
    int out[3];
    int r24;
    int r26;
    int i;
    void *base;
    void *obj;
    void *found;
    int node;
    char *names[4];
    char *n0, *n1, *n2, *n3;
    int idx;
    void **vtable;

    if (arg0[0] == 0) {
        r24 = arg0[1];
    } else {
        idx = arg0[0];
        n0 = lbl_80473058[0];
        n1 = lbl_80473058[1];
        n2 = lbl_80473058[2];
        n3 = lbl_80473058[3];
        names[0] = n0;
        names[1] = n1;
        names[2] = n2;
        names[3] = n3;
        sprintf(buf, lbl_8049D6D8, names[idx], "Integer");
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        r24 = 0;
    }
    if (arg0[2] == 0) {
        r26 = arg0[3];
    } else {
        idx = arg0[2];
        n0 = lbl_80473058[0];
        n1 = lbl_80473058[1];
        n2 = lbl_80473058[2];
        n3 = lbl_80473058[3];
        names[0] = n0;
        names[1] = n1;
        names[2] = n2;
        names[3] = n3;
        sprintf(buf2, lbl_8049D6D8, names[idx], "Integer");
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        r26 = 0;
    }
    base = fn_800AEE70();
    obj = fn_800B3CE4(base, r24);
    if (obj == 0) {
        return 1;
    }
    vtable = *(void ***)obj;
    if (((int (*)(void *))vtable[0x34 / 4])(obj) == 0) {
        return 1;
    }
    for (i = 0; i < 8; i++) {
        found = fn_8007A5D0(fn_801135FC(obj), (char *)&lbl_804A6480[i]);
        if (found == 0) {
            continue;
        }
        if (found == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
        }
        node = found != 0 ? *(int *)((char *)found + 0xc) : 0;
        fn_80318598(out, fn_8007E62C(fn_801135FC(obj)), node);
        if (out[0] == 0) {
            continue;
        }
        if (i < r26) {
            fn_8031841C(out, 1);
            if (found == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049850D, 0xaf, lbl_804984ED);
            }
            if (found != 0) {
                *(unsigned int *)((char *)found + 0x14) |= 0x100;
            }
        } else {
            fn_8031841C(out, 0);
            if (found == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049850D, 0xaf, lbl_804984ED);
            }
            if (found != 0) {
                *(unsigned int *)((char *)found + 0x14) &= ~0x100;
            }
        }
    }
    return 1;
}
