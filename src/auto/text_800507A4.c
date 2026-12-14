// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8004E370(void *, int);
extern unsigned char fn_8014D0B8(void *);
extern int fn_8014ECBC(unsigned char);
extern int fn_8004F544(void *);
extern int fn_80050700(void *, int, int, int);

extern char lbl_80496F20[];
extern char lbl_8045C2BA[];
extern void OSReport(char *fmt, ...);
#pragma push
#pragma dont_inline on
void fn_800507A4(char *self)
{
    int arg;
    if (fn_8004E370(self, 2) == 0)
        return;
    if (fn_8014ECBC(fn_8014D0B8(*(void **)(self + 0x10))) == 0)
        return;
    if (fn_8004F544(self) == 2)
        return;
    if (fn_80050700(self, *(int *)(self + 0x2c4), *(int *)(self + 0x2fc),
                   *(int *)(lbl_80496F20 + 8)) != 0)
        return;
    arg = **(int **)(self + 0x3bc);
    OSReport(lbl_8045C2BA + 0x220, arg);
}
#pragma pop
