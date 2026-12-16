// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void OSReport(const char *, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80464FF8[];
extern char lbl_8049BE48[];
extern char lbl_8049BE2C[];
extern char lbl_8049BDB0[];
extern char lbl_8049BD90[];
extern char lbl_80555750;
extern char lbl_80555738;
extern char lbl_80555744;
extern char lbl_80555740;
#pragma optimize_for_size on
#pragma use_lmw_stmw on

void fn_800F2EDC(char *self)
{
    int off;
    int off2;
    unsigned int i;
    unsigned int k;
    char *p;
    char *q;
    char *s;
    char *t;
    char *e;

    OSReport(lbl_80464FF8);
    OSReport(lbl_80464FF8 + 0x38, *(int *)(self + 0xc));
    for (i = 0, off = 0; i < *(unsigned int *)(self + 0xc); off += 0x34, i++) {
        p = *(char **)(self + 0x10);
        if (*(int *)(p + off) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80555740);
        }
        q = *(char **)(p + off);
        s = *(int *)(q + 0x14) != 0 ? q + *(int *)(q + 0x14) : 0;
        OSReport(lbl_80464FF8 + 0x46, i);
        if (s != 0) {
            OSReport(lbl_80464FF8 + 0x4d, s);
        } else {
            OSReport(lbl_80464FF8 + 0x52);
        }
        p = *(char **)(self + 0x10);
        if (*(int *)(p + off) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80555740);
        }
        if ((*(unsigned int *)(*(char **)(p + off) + 0x18) & 1) && *(int *)(self + 0x14) == 0) {
            e = *(char **)(self + 0x10) + off;
            if (*(int *)(e + 0x24) == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049BE48, 0x2a, lbl_8049BE2C, &lbl_80555750, &lbl_80555738);
            }
            t = *(char **)(e + 0x24);
            s = *(int *)(t + 0x14) != 0 ? t + *(int *)(t + 0x14) : 0;
            if (s != 0) {
                OSReport(lbl_80464FF8 + 0x4d, s);
            } else {
                OSReport(lbl_80464FF8 + 0x52);
            }
        }
        OSReport(lbl_80464FF8 + 0x58);
    }
    OSReport(lbl_80464FF8 + 0x5a, *(int *)(self + 0x14));
    for (k = 0, off2 = 0; k < *(unsigned int *)(self + 0x14); off2 += 0x10, k++) {
        p = *(char **)(self + 0x18);
        if (*(int *)(p + off2) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049BE48, 0x2a, lbl_8049BE2C, &lbl_80555750, &lbl_80555738);
        }
        q = *(char **)(p + off2);
        s = *(int *)(q + 0x14) != 0 ? q + *(int *)(q + 0x14) : 0;
        OSReport(lbl_80464FF8 + 0x46, k);
        if (s != 0) {
            OSReport(lbl_80464FF8 + 0x4d, s);
        } else {
            OSReport(lbl_80464FF8 + 0x52);
        }
        OSReport(lbl_80464FF8 + 0x58);
    }
    OSReport(lbl_80464FF8);
}
