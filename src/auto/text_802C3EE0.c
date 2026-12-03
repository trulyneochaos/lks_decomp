// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x38];
    float f38;
    char pad3c[4];
    unsigned char b40;
    char pad41[0x1f];
    unsigned char b60;
    unsigned char b61;
    char pad62[2];
    float f64;
    float f68;
    float f6c;
    char pad70[0x94];
    int i104;
    int i108;
    int i10c;
    int i110;
    short s114;
    char pad116[2];
    int i118;
    float f11c;
    int i120;
    int i124;
} Obj802C3EE0;

extern float lbl_8055DA10;
extern float lbl_8055DA28;
extern float lbl_8055DA2C;
extern float lbl_8055DA30;
extern short lbl_8055AA38;
extern char lbl_804AC5D0[];
void fn_802C3380(void *self);
void fn_802C3DDC(void *p);
void *fn_802C3EE0(void *self)
{
    char *p = (char *)self;

    fn_802C3380(self);
    *(char **)p = lbl_804AC5D0;
    fn_802C3DDC(p + 0x70);
    *(unsigned char *)(p + 0x61) = 0;
    *(unsigned char *)(p + 0x40) = 0;
    *(int *)(p + 0x3c) = 0;
    *(float *)(p + 0x64) = lbl_8055DA28;
    *(float *)(p + 0x68) = lbl_8055DA2C;
    *(float *)(p + 0x6c) = lbl_8055DA28;
    *(unsigned char *)(p + 0x60) = 0;
    *(int *)(p + 0x104) = 0;
    *(float *)(p + 0x38) = lbl_8055DA10;
    *(int *)(p + 0x108) = 0;
    *(int *)(p + 0x10c) = -1;
    *(int *)(p + 0x110) = 5;
    *(short *)(p + 0x114) = lbl_8055AA38;
    *(int *)(p + 0x118) = -1;
    *(float *)(p + 0x11c) = lbl_8055DA30;
    *(int *)(p + 0x120) = -1;
    *(int *)(p + 0x124) = 0;
    return self;
}
