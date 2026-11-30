// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_802DC918(void *p, int n);
extern void *fn_80059AB4(void);
extern void *fn_80095E60(void *p);
extern void fn_8005928C(void *p, void *buf);
extern void fn_802DD20C(void *p, int i, void *buf);
void fn_802DC888(void *p)
{
    char buf[0x30];
    int i;
    if (fn_802DC918(p, 2)) {
        fn_8005928C(fn_80095E60(fn_80059AB4()), buf);
        i = 0;
        do {
            fn_802DD20C(p, i, buf);
            i++;
        } while (i < 3);
    }
}
