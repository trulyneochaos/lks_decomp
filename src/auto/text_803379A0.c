// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_80498416[];
extern char lbl_804983FC[];
extern char lbl_805550CF;
extern char lbl_80556D38;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_80336D80(const int *, int);
extern unsigned int fn_8032CE5C(int *, unsigned int);
extern void *fn_8033794C(void *, unsigned int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
unsigned int fn_803379A0(const int *self, unsigned int key)
{
    unsigned int result;
    int local;
    if (self[0] == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, &lbl_805550CF, &lbl_80556D38);
    local = fn_80336D80(self, *(int *)(self[0] + 0x2c));
    return *(unsigned int *)fn_8033794C(&result, fn_8032CE5C(&local, key));
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
