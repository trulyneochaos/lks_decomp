// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D9398[];
extern char lbl_804D846C[];

#ifdef __MWERKS__
extern int fn_801BE098(int);
#endif
extern void fn_8005FE94(int);
extern void fn_80080664(void *msg, void *val);
extern void fn_800721B8(char *self, float f);
extern int fn_801BE098();
void fn_80216F20(void)
{
    int v;
    int n;

    fn_8005FE94(0);
    v = fn_801BE098();
    if (*(short *)(v + 0xa) != 0) {
        fn_80080664(lbl_804D9398, (void *)3);
    } else {
        fn_80080664(lbl_804D9398, (void *)0);
    }
    fn_8005FE94(0);
    v = fn_801BE098();
    n = *(short *)(v + 0xc);
    fn_800721B8(lbl_804D846C, 0.002f * (float)n);
}
