// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int fn_80333930(void *, int);
extern void *fn_803337C0(void *, int);
extern unsigned short GXGetTexObjHeight(void *);
extern unsigned short GXGetTexObjWidth(void *);
extern void GXLoadTexObj(void *);
extern unsigned char lbl_804E1840[0x120];
extern unsigned char lbl_804E17CC[];
extern unsigned char lbl_80557C30;
typedef struct {
    unsigned int v[8];
} TexEntry;
typedef struct {
    unsigned char flags;
    char pad[3];
    TexEntry e[8];
} TexCache;
static inline int fn_80323C3C_same(unsigned int *t, unsigned int *s, int n)
{
    int k;
    for (k = 0; k < n; k++)
        if (t[k] != s[k])
            return 0;
    return 1;
}
#pragma use_lmw_stmw on

void fn_80323C3C(int *param_1)
{
    int i;
    unsigned int *t;
    unsigned int *d;
    int ok0, ok1, ok2;
    int mask;

    if (*param_1 != 0) {
        for (i = 0; i < 8; i++) {
            if (!fn_80333930(param_1, i))
                continue;
            t = (unsigned int *)fn_803337C0(param_1, i);
            mask = (unsigned char)(1 << i);
            if (lbl_804E1840[0x100] & mask) {
                ok0 = 0;
                if (t[0] == *(unsigned int *)(lbl_804E1840 + i * 0x20 + 0)) {
                    if (t[1] == *(unsigned int *)(lbl_804E1840 + i * 0x20 + 4)) {
                        ok0 = 1;
                    }
                }
                if (ok0) {
                    ok1 = 0;
                    if (t[2] == *(unsigned int *)(lbl_804E1840 + i * 0x20 + 8)) {
                        if (t[3] == *(unsigned int *)(lbl_804E1840 + i * 0x20 + 0xc)) {
                            ok1 = 1;
                        }
                    }
                    if (ok1) {
                        ok2 = 0;
                        if (t[4] == *(unsigned int *)(lbl_804E1840 + i * 0x20 + 0x10)) {
                            if (t[5] == *(unsigned int *)(lbl_804E1840 + i * 0x20 + 0x14)) {
                                ok2 = 1;
                            }
                        }
                        if (ok2) {
                            ok1 = 0;
                            if (t[6] == *(unsigned int *)(lbl_804E1840 + i * 0x20 + 0x18)) {
                                if (t[7] == *(unsigned int *)(lbl_804E1840 + i * 0x20 + 0x1c)) {
                                    ok1 = 1;
                                }
                            }
                            if (ok1)
                                continue;
                        }
                    }
                }
            }
            lbl_804E1840[0x100] |= (unsigned char)mask;
            d = (unsigned int *)(lbl_804E1840 + i * 0x20);
            d[0] = t[0];
            d[1] = t[1];
            d[2] = t[2];
            d[3] = t[3];
            d[4] = t[4];
            d[5] = t[5];
            d[6] = t[6];
            d[7] = t[7];
            GXLoadTexObj(t);
            *(unsigned short *)(lbl_804E17CC + i * 4 + 4) = GXGetTexObjWidth(t);
            *(unsigned short *)(lbl_804E17CC + i * 4 + 6) = GXGetTexObjHeight(t);
            *(unsigned int *)(lbl_804E17CC + 0);
        }
        lbl_80557C30 = 1;
    }
}
