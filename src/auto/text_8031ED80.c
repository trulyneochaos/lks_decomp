// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0xc];
    float m0[12]; /* 0xc */
    float m1[12];
    float m2[12];
    float v[12];
    unsigned char pad_cc[4];
    unsigned int flags;
    unsigned char c_d0, c_d1, c_d2, c_d3;
    unsigned int w_d4;
    unsigned char c_d8, c_d9;
    unsigned short h_da;
} ScnObj;

extern char __vt__Q34nw4r3g3d6G3dObj[];
extern char lbl_804AEF80[];
extern char lbl_804ADE55[];
extern char lbl_804ADE89[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void PSMTXIdentity(float *);
extern float lbl_8055E490;
void *fn_8031ED80(void *p, unsigned int id)
{
    int v6 = 1, v5 = 1, v4 = 1, v3 = 1, v2 = 1, v1 = 1;
    unsigned int t = id & 0xff000000u;
    int i, r, c;
    float f;

    *(char **)p = __vt__Q34nw4r3g3d6G3dObj;
    *(unsigned int *)((char *)p + 4) = 0;
    *(unsigned int *)((char *)p + 8) = id;

    if (!((t) == 0x80000000u) && !((id & 0xff800000u) == 0x81000000u)) v1 = 0;
    if (!(v1) && !((id & 0xf8000000u) == 0x90000000u)) v2 = 0;
    if (!(v2) && !((t) == 0xc0000000u)) v3 = 0;
    if (!(v3) && !((id & 0xff800000u) == 0xc1000000u)) v4 = 0;
    if (!(v4) && !((id & 0xf8000000u) == 0xd0000000u)) v5 = 0;
    if (!(v5) && !((id & 0xffffc000u) == 0xe0000000u)) v6 = 0;
    if (!v6) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804ADE89, 0x9c, lbl_804ADE55, id);
    }

    *((unsigned char *)p + 0xd2) = 0;
    *(char **)p = lbl_804AEF80;
    *((unsigned char *)p + 0xd0) = 0x80;
    *((unsigned char *)p + 0xd1) = 0x80;
    *((unsigned char *)p + 0xd3) = 0;
    *(unsigned int *)((char *)p + 0xd4) = 0;
    *((unsigned char *)p + 0xd8) = 0;
    *((unsigned char *)p + 0xd9) = 0;
    *((unsigned short *)((char *)p + 0xda)) = 0;
    {
        unsigned int x = (unsigned int)*((unsigned char *)p + 0xd2);
        *(unsigned int *)((char *)p + 0xcc) = x | 0x80000000u;
    }
    PSMTXIdentity((float *)((char *)p + 0xc));
    PSMTXIdentity((float *)((char *)p + 0x3c));
    PSMTXIdentity((float *)((char *)p + 0x6c));
    f = lbl_8055E490;
    for (i = 0; i < 12; i++) {
        ((float *)((char *)p + 0x9c))[i] = f;
    }
    {
        float buf[4][3];
        for (r = 3; r >= 0; r--) {
            for (c = 0; c < 3; c++) {
                buf[r][c] = f;
            }
        }
    }
    return p;
}
