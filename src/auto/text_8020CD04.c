// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

extern char lbl_804747E7[];
extern char lbl_804DF5AC[];
extern int lbl_805579D8;
int fn_80052AA4();
int fn_8020DB94();
int fn_8020CE78();
int fn_80207B7C();
int fn_80207A6C();
int fn_800733DC();
int fn_80207BF8();
int fn_8007CAA0();
int fn_80073314();
int fn_8007CAA0();
int OSReport();
int strlen();
int fn_8020CD04(void *self, char *arg)
{
    char *p;
    char *e;
    int v;
    int flag;
    unsigned int i;

    fn_8020DB94(&self, lbl_804DF5AC, fn_80052AA4(arg));
    if (fn_8020CE78(&self) == 0) {
        OSReport(lbl_804747E7 + 0x31, fn_80207B7C(&self));
        return 0;
    }
    p = *(char **)((char *)&self + 8);
    flag = 0;
    if (fn_80207A6C(p) == 1) {
        *(int *)(p + 0x4c) = fn_800733DC(0x14, lbl_805579D8);
        flag = 1;
    }
    e = (char *)fn_80207BF8(&self);
    fn_8020CE78(&self);
    for (i = 0; i < 4; i++) {
        *(int *)(e + i * 4 + 4) = 0;
        v = fn_8007CAA0(arg + (i + 1) * 8);
        if (v != 0 && strlen((char *)v) > 1) {
            *(int *)(e + i * 4 + 4) = fn_80073314((char *)v, lbl_805579D8);
        }
        if (flag) {
            e[i] = fn_80052AA4(arg + (i + 5) * 8);
        }
    }
    return 1;
}
