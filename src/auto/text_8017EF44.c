// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *p);
extern void *fn_801722A4(void **self);
extern unsigned long fn_802322A0(void);
extern void fn_80234614(void *p, void *entry, int value);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8017EF44(void *p)
{
    int value = fn_8016FEB0(p);
    void *entry = fn_801722A4((void **)((char *)p + 8));
    fn_80234614((void *)fn_802322A0(), entry, value);
    return 1;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
