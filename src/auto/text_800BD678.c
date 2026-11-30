// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void fn_8004BDB4(void *, void *);
extern unsigned long fn_80059AB4(void);
extern void *fn_80095E60(void);
extern float fn_80059244(void *);
extern int fn_80058E8C(void *, void *);

void fn_800BD678(char *self, void *a, void *b, void *c, int d)
{
    void *r;

    fn_8004BDB4(self + 0x8ac, a);
    fn_8004BDB4(self + 0x8b8, b);
    fn_8004BDB4(self + 0x8c4, c);
    *(int *)(self + 0x8a8) = d;
    fn_80059AB4();
    r = fn_80095E60();
    *(float *)(self + 0x8d0) = fn_80059244(r);
    fn_80058E8C(r, self + 0x8d4);
    *(int *)(self + 0x8e4) = 0;
}
