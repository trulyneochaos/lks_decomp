// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned int a;
    unsigned int b;
    unsigned char d;
    unsigned int c;
    unsigned char e;
    unsigned char f;
    unsigned char g;
} Out8028AC50;

extern int fn_8028A814(void);
extern int fn_8028BE20(int, int, void *);
extern int fn_80298B38(unsigned char, unsigned int, unsigned int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *);
extern char lbl_804A9B88[];
extern const char lbl_805564D8[];

static inline int fn_8028AC50_result(int cond)
{
    return cond;
}

static inline int chk1(int self, int a2, unsigned char *fmt)
{
    int r;
    if (fn_8028A814() != 1)
        return 0;
    r = fn_8028BE20(self, a2, fmt);
    if (r != 0)
        r = 1;
    return r;
}

int fn_8028AC50(int self, int a2, Out8028AC50 *out)
{
    unsigned char fmt[8];
    unsigned int *res;
    unsigned short v;
    int r;

    if (fn_8028A814() != 1) {
        return 0;
    }
    r = fn_8028BE20(self, a2, fmt);
    if (!r) {
        return 0;
    }
    v = *(unsigned short *)(self + 6);
    if (fmt[1] != 1) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_805564D8, 0x89, lbl_804A9B88);
    }
    res = (unsigned int *)fn_80298B38(fmt[0], *(unsigned int *)(fmt + 4), *(unsigned int *)(self + 0x28));
    if (!res) {
        return 0;
    }
    out->a = res[0];
    out->b = res[1];
    out->d = *((unsigned char *)res + 8);
    out->c = res[2];
    if (fn_8028AC50_result(v >= 0x103)) {
        out->e = *((unsigned char *)res + 0xd) != 0;
    } else {
        out->e = 0;
    }
    return 1;
}
