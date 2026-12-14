// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80498416[];
extern char lbl_804983FC[];
extern char lbl_805550CF;
extern char lbl_80556D38;
extern void fn_8045BE3C(char *, int, char *, ...);
extern void *fn_80336D80(void *p, unsigned int offset);
extern unsigned int *fn_80330518(unsigned int *p, void *q);
extern unsigned int *fn_8007C3FC(unsigned int *p, unsigned int v);
unsigned int fn_80337AA0(unsigned int **p, unsigned int *q)
{
    unsigned int result;
    unsigned int v;

    if (p[0] == 0) {
        fn_8045BE3C(lbl_80498416, 0x72, lbl_804983FC, &lbl_805550CF, &lbl_80556D38);
    }
    v = (unsigned int)fn_80336D80(p, p[0][12]);
    return *fn_8007C3FC(&result, (unsigned int)fn_80330518(&v, q));
}
