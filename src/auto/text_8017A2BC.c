// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void);
extern int sprintf(char *, const char *, ...);
extern void fn_80059AB4(void);
extern int fn_8008B3B8(void);
extern unsigned fn_8008AC9C(int, char *, int *, int *);
extern char lbl_8046D53C[];
int fn_8017A2BC(void *self, int mode)
{
    char buf[256];
    int a, b;
    int r;
    if (mode != 1) return 0;
    sprintf(buf, lbl_8046D53C + 0x37, fn_8016FEB0());
    a = 0;
    b = 0;
    fn_80059AB4();
    r = fn_8008AC9C(fn_8008B3B8(), buf, &a, &b);
    if (r == 0) return 0;
    return 1;
}
