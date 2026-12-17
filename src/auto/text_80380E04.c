// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Grp {
    unsigned int type;
    unsigned char id;
    unsigned char count;
    unsigned char pad2[2];
    unsigned int off[1];
};

struct Grp2 {
    unsigned char pad[0x14];
    unsigned char count;
    unsigned int off[1];
};

struct Child {
    unsigned int type;
    unsigned char id;
    unsigned char count;
    unsigned char pad2[2];
    unsigned int off[1];
};

struct K {
    unsigned char a;
    unsigned char b;
    unsigned char c;
    unsigned char pad;
    unsigned short n;
    unsigned short pad2;
    int off;
};

extern char lbl_80492304[];
extern char lbl_804A2787[];
extern char lbl_804A2754[];
extern char lbl_804B1358[];
extern char lbl_804B1324[];
extern char lbl_804B1398[];
extern char lbl_804B1364[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern float fn_80380290(void *a, unsigned int n, float x);
extern int fn_803801A8(void *a, float x, unsigned int n);
extern void SetColorElement__Q34nw4r3lyt8MaterialFUls(void *self, unsigned int idx, short val);
extern void *GetTexSRTAry__Q34nw4r3lyt8MaterialFv(void *self);
extern void *GetTexMapAry__Q34nw4r3lyt8MaterialFv(void *self);
extern void *GetIndTexSRTAry__Q34nw4r3lyt8MaterialFv(void *self);
extern void fn_8038A5FC(void *self, void *src, int x);
extern float lbl_8055ED54;
void fn_80380E04(unsigned char *self, unsigned int group, unsigned char *material)
{
    char *data = *(char **)(self + 0xc);
    struct Grp *entry = (struct Grp *)(data + ((int *)(data + *(int *)(data + 0x10)))[group]);
    unsigned int *p;
    float bias = lbl_8055ED54;
    int i, j;

    for (i = 0, p = entry->off; i < *(unsigned char *)((char *)entry + 0x14); i++, p++) {
        char *m = (char *)entry + *p;
        unsigned int *m8 = (unsigned int *)(m + 8);
        unsigned int type = *(unsigned int *)m;
        float base;

        switch (type) {
        case 0x524C5450: {
            base = *(float *)(self + 0x10);
            if ((signed char)*(unsigned char *)(m + 4) <= 0) continue;
            for (j = 0; j < *(unsigned char *)(m + 4); j++) {
                unsigned char *k = (unsigned char *)(m + m8[j]);
                float v;
                if (k[1] >= 0x20) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x10a, lbl_80492304 + 0x1e8);
                }
                if (k[2] != 2) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x10b, lbl_80492304 + 0x121);
                }
                v = fn_80380290(k + *(int *)(k + 8), *(unsigned short *)(k + 4), base) + bias;
                {
                    int s = (int)v;
                    if (s >= -0x400) {
                        if (s > 0x3ff) s = 0x3ff;
                    } else {
                        s = -0x400;
                    }
                    SetColorElement__Q34nw4r3lyt8MaterialFUls(material, k[1], (short)s);
                }
            }
            break;
        }
        case 0x524C494D: {
            base = *(float *)(self + 0x10);
            for (j = 0; j < *(unsigned char *)(m + 4); j++) {
                unsigned char *k = (unsigned char *)(m + m8[j]);
                float v;
                unsigned int a, b;
                if (k[0] >= ((*(unsigned int *)(material + 0x38) >> 24) & 0xf)) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x123, lbl_80492304 + 0x22c);
                }
                if (k[1] >= 5) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x126, lbl_80492304 + 0x25e);
                }
                if (k[2] != 2) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x127, lbl_80492304 + 0x121);
                }
                v = fn_80380290(k + *(int *)(k + 8), *(unsigned short *)(k + 4), base);
                a = k[0];
                b = k[1];
                if (a >= (((*(unsigned int *)(material + 0x3c)) >> 4) & 0xf)) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A2787, 0x11f, lbl_804A2754);
                }
                *(float *)((char *)GetTexSRTAry__Q34nw4r3lyt8MaterialFv(material) + a * 0x14 + b * 4) = v;
            }
            break;
        }
        case 0x524C5453: {
            void *texMap = *(void **)(self + 0x14);
            if (texMap == 0) break;
            base = *(float *)(self + 0x10);
            for (j = 0; j < *(unsigned char *)(m + 4); j++) {
                unsigned char *k = (unsigned char *)(m + m8[j]);
                int r;
                unsigned int a, b;
                if (k[0] >= 8) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x13b, lbl_80492304 + 0x2a0);
                }
                if (k[0] >= (*(unsigned int *)(material + 0x3c) >> 28)) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x13e, lbl_80492304 + 0x163);
                }
                if (k[2] != 1) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x13e, lbl_80492304 + 0x163);
                }
                if (k[1] != 0) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x13f, lbl_80492304 + 0x2d6);
                }
                r = fn_803801A8(k + *(int *)(k + 8), base, *(unsigned short *)(k + 4));
                {
                    int idx = (r & 0xffff) * 4;
                    if (*(void **)((char *)texMap + idx) != 0) {
                        a = k[0];
                        b = k[1];
                        if (a >= (*(unsigned int *)(material + 0x3c) >> 28)) {
                            Panic__Q24nw4r2dbFPCciPCce(lbl_804B1358, 0x7f, lbl_804B1324);
                        }
                        texMap = GetTexMapAry__Q34nw4r3lyt8MaterialFv(material);
                        fn_8038A5FC((char *)texMap + b * 0x1c, *(void **)((char *)texMap + idx), 0);
                    }
                }
            }
            break;
        }
        case 0x524C4D43: {
            base = *(float *)(self + 0x10);
            for (j = 0; j < *(unsigned char *)(m + 4); j++) {
                unsigned char *k = (unsigned char *)(m + m8[j]);
                float v;
                unsigned int a, b;
                if (k[0] >= 3) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x157, lbl_80492304 + 0x31f);
                }
                if (k[0] >= (((*(unsigned int *)(material + 0x38)) >> 12) & 3)) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x15a, lbl_80492304 + 0x25e);
                }
                if (k[1] >= 5) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x15a, lbl_80492304 + 0x25e);
                }
                if (k[2] != 2) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x15b, lbl_80492304 + 0x121);
                }
                v = fn_80380290(k + *(int *)(k + 8), *(unsigned short *)(k + 4), base);
                a = k[0];
                b = k[1];
                if (a >= (((*(unsigned int *)(material + 0x3c)) >> 12) & 3)) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804B1398, 0x12f, lbl_804B1364);
                }
                *(float *)((char *)GetIndTexSRTAry__Q34nw4r3lyt8MaterialFv(material) + a * 0x14 + b * 4) = v;
            }
            break;
        }
        }
    }
}
