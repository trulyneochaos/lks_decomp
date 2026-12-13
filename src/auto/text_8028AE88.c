// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned int a;
    unsigned int b0;
    unsigned char b8;
} Out8028AE88;

extern int fn_8028A814(void);
extern int fn_8028BE20(int, int, void *);
extern int fn_80298B38(unsigned char, unsigned int, unsigned int);
extern void Panic__Q24nw4r2dbFPCciPCce(int, int, const char *);
extern char lbl_804A9B38[];
extern const char lbl_805564C8[];
int fn_8028AE88(int self, int a2, Out8028AE88 *out)
{
    unsigned char fmt[8];
    unsigned int *res;
    unsigned int a;
    unsigned int b;
    unsigned int tmp;
    unsigned short v;

    if (fn_8028A814() != 3) {
        return 0;
    }
    if (!fn_8028BE20(self, a2, fmt)) {
        return 0;
    }
    tmp = *(unsigned int *)(self + 0x28);
    if (fmt[1] != 3) {
        Panic__Q24nw4r2dbFPCciPCce((int)lbl_805564C8, 0x8b, lbl_804A9B38);
    }
    res = (unsigned int *)fn_80298B38(fmt[0], *(unsigned int *)(fmt + 4), tmp);
    if (!res) {
        return 0;
    }
    v = *(unsigned short *)(self + 6);
    a = *res;
    out->a = a;
    b = *((unsigned char *)res + 8);
    out->b0 = b;
    if (v >= 0x103) {
        out->b8 = *((unsigned char *)res + 9) != 0;
    } else {
        out->b8 = 0;
    }
    return 1;
}
