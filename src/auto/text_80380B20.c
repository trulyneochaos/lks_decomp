// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80492304[];
extern char lbl_804B12A8[];
extern char lbl_80556F68[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern float fn_80380290(float *a, unsigned int n, float x);
extern int fn_803801A8(float *a, float x, unsigned int n);
extern float lbl_8055ED54;

void fn_80380B20(unsigned char *self, unsigned int group, unsigned char *out)
{
    char *data = *(char **)(self + 0xc);
    int *offsets = (int *)(data + *(int *)(data + 0x10));
    char *entry = data + offsets[group];
    unsigned char *p;
    int i;

    for (i = 0, p = (unsigned char *)(entry + 0x18); i < *(unsigned char *)(entry + 0x14); i++, p += 4) {
        int rel = *(int *)p;
        unsigned int type = *(unsigned int *)(entry + rel);
        char *m = entry + rel;
        unsigned int *m8 = (unsigned int *)(m + 8);
        float frame = *(float *)(self + 0x10);

        switch ((int)type) {
        case 0x4150:
            {
                int j;
                for (j = 0; j < *(unsigned char *)(m + 4); j++) {
                    char *k = m + m8[j];
                    if (*(unsigned char *)(k + 1) >= 0xa) {
                        Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0xc9, lbl_80492304 + 0xe1);
                    }
                    if (*(unsigned char *)(k + 2) != 2) {
                        Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0xca, lbl_80492304 + 0x121);
                    }
                    {
                        float v = fn_80380290((float *)(k + *(int *)(k + 8)), *(unsigned short *)(k + 4), frame);
                        unsigned char tgt = *(unsigned char *)(k + 1);
                        if (tgt >= 0xa) {
                            Panic__Q24nw4r2dbFPCciPCce(lbl_80556F68, 0x11c, lbl_804B12A8);
                        }
                        *(float *)(out + 0x2c + tgt * 4) = v;
                    }
                }
            }
            break;
        case 0x524C:
            {
                int j;
                for (j = 0; j < *(unsigned char *)(m + 4); j++) {
                    char *k = m + m8[j];
                    unsigned short r;
                    if (*(unsigned char *)(k + 1) >= 0xa) {
                        Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0xdd, lbl_80492304 + 0xe1);
                    }
                    if (*(unsigned char *)(k + 2) != 1) {
                        Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0xde, lbl_80492304 + 0x163);
                    }
                    r = (unsigned short)fn_803801A8((float *)(k + *(int *)(k + 8)), frame, *(unsigned short *)(k + 4));
                    {
                        unsigned char b = out[0xbb];
                        b = (b & ~2u) | (((-r) | (int)r) & 1) << 1;
                        out[0xbb] = b;
                    }
                }
            }
            break;
        case 0x5243:
            {
                int j;
                for (j = 0; j < *(unsigned char *)(m + 4); j++) {
                    char *k = m + m8[j];
                    float v;
                    if (*(unsigned char *)(k + 1) >= 0x11) {
                        Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0xf1, lbl_80492304 + 0x1a2);
                    }
                    if (*(unsigned char *)(k + 2) != 2) {
                        Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0xf2, lbl_80492304 + 0x121);
                    }
                    v = fn_80380290((float *)(k + *(int *)(k + 8)), *(unsigned short *)(k + 4), frame) + lbl_8055ED54;
                    (*(void (**)(unsigned char *, int, int))(*(char **)out + 0x30))(out, *(unsigned char *)(k + 1), (int)v);
                }
            }
            break;
        }
    }
}
