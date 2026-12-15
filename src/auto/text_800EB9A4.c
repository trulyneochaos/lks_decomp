// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *memset(void *, int, unsigned long);
extern void *lbl_805576A8;
extern float lbl_80559F78;
extern float lbl_80559F7C;
extern short lbl_8055AA38;
extern void *fn_800AEE70(void);
extern void *fn_800B3E98(void *p, int id);

typedef struct {
    void (*vC0)(void *, short);
} ObjVT;

typedef struct {
    ObjVT *vt;
} Obj;

typedef struct {
    int f0;
    int f4;
    int f8;
    int fC;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    char pad2c[0x1a4 - 0x2c];
    int f1a4;
    char pad1a8[4];
    char b1a8[0x20];
    char b1c8[0x20];
    char b1e8[0x20];
    int f208;
    char pad20c[0x214 - 0x20c];
    int f214;
    short f218;
    float f21c;
    unsigned char f220;
    unsigned char f221;
    char pad222[0x23c - 0x222];
    int f23c;
    float f240;
    float f244;
    float f248;
    float f24c;
    float f250;
    float f254;
    int f258;
    unsigned char f25c;
    int f260;
    unsigned char f264;
    unsigned char f265;
    char pad266[0x276 - 0x266];
    short f276;
    unsigned char f279;
    unsigned char f27a;
    unsigned char f27b;
    int f27c;
    unsigned char f280;
} S800EB9A4;

S800EB9A4 *fn_800EB9A4(S800EB9A4 *p)
{
    void *o;

    p->f0 = 0;
    p->f214 = 0;
    p->f1a4 = 0;
    memset(p->b1a8, 0, 0x20);
    memset(p->b1c8, 0, 0x20);
    memset(p->b1e8, 0, 0x20);
    p->f10 = 0;
    p->f14 = 0;
    p->f18 = 0;
    p->f20 = 0;
    p->f24 = 0;
    p->f28 = 0;
    p->f1c = -1;
    p->f265 = 0;
    p->f208 = -1;
    p->f220 = 1;
    {
        void *q = fn_800AEE70();
        void *v = fn_800B3E98(q, lbl_8055AA38);
        if (v) {
            int id = ((int (*)(void *))*(void **)(*(char **)v + 0x24))(v);
            void *w;
            if (p->f8 == 2) {
                w = (void *)p->f10;
            } else {
                w = 0;
            }
            if (w) {
                ((Obj *)w)->vt->vC0(w, (short)id);
            }
        }
    }
    p->f221 = 0;
    p->f21c = lbl_80559F7C;
    p->f25c = 0;
    p->f260 = 0;
    p->f264 = 1;
    p->f23c = -1;
    p->f248 = lbl_80559F78;
    p->f244 = lbl_80559F78;
    p->f240 = lbl_80559F78;
    p->f254 = lbl_80559F78;
    p->f250 = lbl_80559F78;
    p->f24c = lbl_80559F78;
    p->f258 = 0;
    p->f279 = 0;
    p->f27a = 0;
    p->f27b = 0;
    p->f280 = 0;
    p->f218 = 0;
    p->f4 = 1;
    p->f276 = 0;
    p->f27c = -1;
    return p;
}
