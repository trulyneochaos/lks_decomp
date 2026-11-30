#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_8016FEB0(void **);
extern void *fn_802EF168(void);
extern void fn_802EF758(void *, void *, void *, void *);

int fn_8017357C(char *p, int mode)
{
    unsigned long a, b, c;

    if (mode != 3)
        return 0;
    a = fn_8016FEB0((void **)p);
    b = fn_8016FEB0((void **)(p + 8));
    c = fn_8016FEB0((void **)(p + 0x10));
    fn_802EF758(fn_802EF168(), (void *)a, (void *)b, (void *)(unsigned char)c);
    return 1;
}
