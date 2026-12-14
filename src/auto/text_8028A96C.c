// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char b0;
    unsigned char b1;
    unsigned char pad[2];
    int size;
} Hdr8028A96C;

typedef struct {
    int val1;
    int val2;
} Res8028A96C;

extern const char lbl_80556538[];
extern const char lbl_80556540[];
extern const char lbl_804A9D68[];
extern const char lbl_804A9D90[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_80298B38(int, int, int);
typedef int (*PanicFn8028A96C)(int, int, int, ...);

int fn_8028A96C(int self, unsigned int index, int *out)
{
    Hdr8028A96C *hdr;
    int res;

    hdr = (Hdr8028A96C *)*(int *)(self + 0x28);
    if (hdr->b1 != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80556538, 0x88, lbl_804A9D68);
    }
    res = fn_80298B38(hdr->b0, hdr->size, (int)hdr);
    if (res == 0) {
        return 0;
    }
    if (index < *(unsigned int *)res) {
        int *p;
        int v;
        if (*(unsigned short *)(self + 6) < 0x101) {
            v = *(int *)(res + index * 8 + 8);
        } else {
            unsigned char *q = (unsigned char *)(res + index * 8);
            if (q[5] != 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_80556540, 0x88, lbl_804A9D90);
            }
            v = fn_80298B38(q[4], *(int *)(q + 8), *(int *)(self + 0x28));
        }
        p = (int *)(*(int *)(self + 0x28) + v);
        if (p != 0) {
            out[0] = p[1];
            out[1] = p[2];
            out[2] = *((unsigned char *)p + 0x2a);
            out[3] = *((unsigned char *)p + 0x15);
            out[4] = *((unsigned char *)p + 0x14);
            out[5] = *((unsigned char *)p + 0x17);
            if (*(unsigned short *)(self + 6) >= 0x102) {
                out[6] = *((unsigned char *)p + 0x28);
                out[7] = *((unsigned char *)p + 0x29);
            } else {
                out[6] = 1;
                out[7] = 0;
            }
            return 1;
        }
    }
    return 0;
}
