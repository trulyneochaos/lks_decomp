// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma scheduling 750
extern char lbl_80498416[];
extern char lbl_804983FC[];
extern char lbl_805550CF;
extern char lbl_80556D38;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_80336D80(void *, int);
extern void fn_80330518(int *, int);
void fn_80336D04(int *self, int arg)
{
    int local;
    int v = self[0];

    if (v == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, &lbl_805550CF, &lbl_80556D38);
    local = fn_80336D80(self, *(int *)(self[0] + 0x10));
    fn_80330518(&local, arg);
}
