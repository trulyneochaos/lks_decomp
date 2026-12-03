// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_8015FEE0(void);
extern int fn_80160930(const unsigned char *);
extern int fn_80160948(unsigned char *);
int fn_801D09F4(int *self)
{
    int v = -1;
    int b;
    int *p;

    if (fn_80160930((const unsigned char *)fn_8015FEE0()) != 0) {
        v = fn_80160948((unsigned char *)fn_8015FEE0());
    }
    b = self[0] == 3 && self[1] != 0;
    if (b) {
        p = (int *)self[1];
        if (p[0] == 0)
            p[1] = v;
    }
    return 1;
}
