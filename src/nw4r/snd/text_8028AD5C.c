// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned int a;
    unsigned short f4;
    unsigned short f6;
} Out8028AD5C;

typedef struct {
    unsigned int a;
    unsigned short f4;
    unsigned short f6;
} Ref8028AD5C;

extern int fn_8028A814(void);
extern int fn_8028BE20(int, int, void *);
extern int fn_80298B38(int, int, int);
extern void Panic__Q24nw4r2dbFPCciPCce(int, int, char *);
extern char lbl_804A9B60[];
extern unsigned int lbl_805564D0;

int fn_8028AD5C(int self, int a2, Out8028AD5C *out)
{
    unsigned char fmt[8];
    Ref8028AD5C *res;
    unsigned int tmp;
    unsigned short v;
    int ok;

    if (fn_8028A814() != 2) {
        return 0;
    }
    if (!fn_8028BE20(self, a2, fmt)) {
        return 0;
    }
    tmp = *(unsigned int *)(self + 0x28);
    if (fmt[1] != 2) {
        Panic__Q24nw4r2dbFPCciPCce((int)lbl_805564D0, 0x8a, lbl_804A9B60);
    }
    res = (Ref8028AD5C *)fn_80298B38(fmt[0], *(unsigned int *)(fmt + 4), tmp);
    if (!res) {
        return 0;
    }
    v = *(unsigned short *)(self + 6);
    out->a = res->a;
    out->f6 = res->f6;
    if (v >= 0x104) {
        out->f4 = res->f4;
    } else {
        out->f4 = 0;
    }
    ok = 0;
    for (;;) {
        unsigned int r = (unsigned int)res->f4;
        if (r & 1) {
            out->f4++;
        } else if (r & 0xffff) {
            ok = r >> 16 ? 0 : 1;
        } else {
            ok = 1;
        }
        break;
    }
    return ok;
}
