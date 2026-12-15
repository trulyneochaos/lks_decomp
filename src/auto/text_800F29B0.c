// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_80090AD4(void *, void *);
extern void GXLoadTlut(void *, void *);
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
int fn_800F29B0(char *self, char *a, void *b)
{
    int i;

    if (*(int *)(self + 0x14) != 0) {
        for (i = 0; i < *(int *)(self + 0x14); i++) {
            char *p = *(char **)(self + 0x18) + i * 0x10;
            if (*(int *)p == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049BE48, 0x2a, lbl_8049BE2C, lbl_80555750, lbl_80555738);
            }
            if (fn_80090AD4(a, (char *)*(int *)p + *(int *)(*(int *)p + 0x14)) == 0) {
                GXLoadTlut(*(char **)(self + 0x18) + i * 0x10 + 4, b);
                return 1;
            }
        }
    } else {
        for (i = 0; i < *(int *)(self + 0xc); i++) {
            char *p = *(char **)(self + 0x10) + i * 0x34;
            if (*(int *)p == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, lbl_80555744, lbl_80555740);
            }
            if (fn_80090AD4(a, (char *)*(int *)p + *(int *)(*(int *)p + 0x14)) == 0) {
                break;
            }
        }
    }
    return 0;
}
