// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned int a;
    unsigned char b[4];
} Out8028AE88;

extern int fn_8028A814(void);
extern int fn_8028BE20(int, int, void *);
extern int fn_80298B38(unsigned char, unsigned int, unsigned int);
extern void fn_8045BE3C(int, int, const char *);
extern char lbl_804A9B38[];
extern const char lbl_805564C8[];
int fn_8028AE88(int self, int a2, unsigned int *out)
{
    unsigned char fmt[0x10];
    unsigned int *res;
    unsigned int tmp;

    if (fn_8028A814() != 3) {
        return 0;
    }
    if (!fn_8028BE20(self, a2, fmt)) {
        return 0;
    }
    tmp = *(unsigned int *)(self + 0x28);
    if (fmt[9] != 3) {
        fn_8045BE3C((int)lbl_805564C8, 0x8b, lbl_804A9B38);
    }
    res = (unsigned int *)fn_80298B38(fmt[8], *(unsigned int *)(fmt + 0xc), tmp);
    if (!res) {
        return 0;
    }
    *out = *res;
    out[1] = *((unsigned char *)res + 8);
    if (*(unsigned short *)(self + 6) >= 0x103) {
        *((unsigned char *)out + 8) = *((unsigned char *)res + 9) != 0;
    } else {
        *((unsigned char *)out + 8) = 0;
    }
    return 1;
}
