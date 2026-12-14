
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float m00;   /* 0x00 */
    float m01;   /* 0x04 */
    float m02;   /* 0x08 */
    float m03;   /* 0x0c */
    float m10;   /* 0x10 */
    float m11;   /* 0x14 */
    float m12;   /* 0x18 */
    float m13;   /* 0x1c */
    float m20;   /* 0x20 */
    float m21;   /* 0x24 */
    float m22;   /* 0x28 */
    float m23;   /* 0x2c */
    float m30;   /* 0x30 */
    float m31;   /* 0x34 */
    float m32;   /* 0x38 */
    float m33;   /* 0x3c */
    float m40;   /* 0x40 */
    float m41;   /* 0x44 */
    float m42;   /* 0x48 */
    float m43;   /* 0x4c */
    float m50;   /* 0x50 */
    float m51;   /* 0x54 */
    float m52;   /* 0x58 */
    float m53;   /* 0x5c */
    float m60;   /* 0x60 */
    float m61;   /* 0x64 */
    float m62;   /* 0x68 */
    float m63;   /* 0x6c */
    float m70;   /* 0x70 */
    float m71;   /* 0x74 */
    float m72;   /* 0x78 */
    float m73;   /* 0x7c */
} Mtx44;

typedef struct {
    unsigned char pad[0x78];
    float w;
} Vars;

typedef struct {
    Mtx44 m;
    Vars v;
    float h;
    float w;
} transf;

extern char lbl_804D846C[];
unsigned short fn_800721DC(void *);
unsigned short fn_800721E4(void *);
extern const float lbl_8055B888;
extern const float lbl_8055B88C;
extern const float lbl_8055B890;
extern const double lbl_8055B898;
extern const float lbl_8055B8A8;
short lbl_800721DC_get(void *);
void fn_801B2FE8(void *self)
{
    float f0 = lbl_8055B888;
    float f2 = lbl_8055B88C;
    float f1 = lbl_8055B8A8;
    int a;
    int b;

    *(float *)((char *)self + 0x0) = f2;
    *(float *)((char *)self + 0x4) = f1;
    *(unsigned int *)((char *)self + 0xc) = 0;
    *(unsigned int *)((char *)self + 0x10) = 0;
    *(float *)((char *)self + 0x14) = f0;
    *(float *)((char *)self + 0x18) = f0;
    a = lbl_800721DC_get(lbl_804D846C);
    *(float *)((char *)self + 0x1c) = (float)a;
    *(float *)((char *)self + 0x24) = f2;
    b = lbl_800721DC_get(lbl_804D846C);
    *(float *)((char *)self + 0x20) = (float)b;
    *(float *)((char *)self + 0x28) = f2;
    *(float *)((char *)self + 0x2c) = f2;
    *(float *)((char *)self + 0x30) = f1;
    *(float *)((char *)self + 0x34) = f1;
    *(float *)((char *)self + 0x38) = lbl_8055B890;
    *(float *)((char *)self + 0x3c) = lbl_8055B890;
    *(float *)((char *)self + 0x40) = lbl_8055B890;
    *(float *)((char *)self + 0x44) = lbl_8055B890;
    *(float *)((char *)self + 0x48) = f1;
    *(float *)((char *)self + 0x4c) = f1;
    a = lbl_800721DC_get(lbl_804D846C);
    *(float *)((char *)self + 0x50) = (float)a;
    *(float *)((char *)self + 0x58) = f2;
    b = lbl_800721DC_get(lbl_804D846C);
    *(float *)((char *)self + 0x54) = (float)b;
    *(float *)((char *)self + 0x5c) = f2;
    *(float *)((char *)self + 0x60) = f2;
    *(float *)((char *)self + 0x64) = f1;
    *(float *)((char *)self + 0x68) = f1;
    *(float *)((char *)self + 0x6c) = lbl_8055B890;
    *(float *)((char *)self + 0x70) = lbl_8055B890;
    *(float *)((char *)self + 0x74) = lbl_8055B890;
    *(float *)((char *)self + 0x78) = lbl_8055B890;
}
