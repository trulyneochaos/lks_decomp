// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec { float x, y, z; } Vec;
typedef struct Buf800E7A4C {
    unsigned char pad_00[0xc];
    Vec v0c;
    Vec v18;
    Vec v24;
    unsigned short pad_30[2];
    int f34;
    float f38;
    unsigned char pad_3c[0xc];
    float f48;
    float f4c;
    unsigned char pad_50;
    unsigned char f51;
    unsigned short pad_52;
    unsigned char pad_54[4];
    Vec v58;
    unsigned char pad_64[4];
    int f68;
    Vec v6c;
    Vec v78;
    unsigned char pad_84;
    unsigned char f85;
    unsigned short pad_86;
    unsigned char pad_88[4];
} Buf800E7A4C;
extern float lbl_805556C0, lbl_80559EB0, lbl_80559EB4, lbl_80559EB8, lbl_80559EBC, lbl_80559EC0, lbl_80559EC4, lbl_80559EC8;
extern int lbl_80557704;
extern char lbl_804D9AF8[];
extern void fn_800E7670(void *);
extern float PSVECMag(const void *);
extern void C_VECReflect(Vec *, Vec *, Vec *);
extern void PSVECNormalize(Vec *, Vec *);
void **fn_800A4064(Vec *, Vec *, Vec *, Vec *, void *, void **, int);
