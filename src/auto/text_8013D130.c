// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_801336B4(void *, void *);
extern void fn_8013389C(void *, float *, int *);
extern void fn_80139FA4(void *, int, float *);
int fn_8013D130(void *self, int key)
{
    float value[3];
    short index = fn_801336B4(self, &key);
    fn_8013389C(self, value, &key);
    fn_80139FA4(self, index, value);
    return 0;
}
