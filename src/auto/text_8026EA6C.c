#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557800;
extern unsigned long fn_80138794(void);
extern int fn_8014EA44(void *self, short index);
extern int fn_801703C8(void *a, int v);
int fn_8026EA6C(void *p, int mode)
{
    void *g;
    if (mode != 1) {
        return 0;
    }
    g = lbl_80557800;
    fn_801703C8(p, fn_8014EA44(g, *(short *)((char *)fn_80138794() + 0xa)));
    return 1;
}
