// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8007CAA0(char *);
extern int fn_80073314(int, void *);
extern int *fn_8023CBDC(void *);
extern void *lbl_80557A68;
extern void *lbl_80557A6C;

int fn_8023C98C(int unused, char *p)
{
    int a = fn_8007CAA0(p);
    int b = fn_8007CAA0(p + 8);
    int *r = fn_8023CBDC(lbl_80557A68);
    if (r != 0) {
        r[0] = fn_80073314(a, lbl_80557A6C);
        r[1] = fn_80073314(b, lbl_80557A6C);
    }
    return 1;
}
