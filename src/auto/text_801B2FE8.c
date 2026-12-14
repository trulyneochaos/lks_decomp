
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
    float m74;   /* 0x80 */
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
void fn_801B2FE8(transf *self)
{
    self->m.m00 = lbl_8055B88C;
    self->m.m01 = lbl_8055B8A8;
    *(unsigned int *)&self->m.m03 = 0;
    *(unsigned int *)&self->m.m10 = 0;
    self->m.m11 = lbl_8055B888;
    self->m.m12 = lbl_8055B888;
    self->m.m13 = (float)(fn_800721DC(lbl_804D846C) & 0x7fff);

    self->m.m20 = (float)(fn_800721E4(lbl_804D846C) & 0x7fff);
    self->m.m21 = lbl_8055B88C;
    self->m.m22 = lbl_8055B88C;
    self->m.m23 = lbl_8055B88C;
    self->m.m30 = lbl_8055B8A8;
    self->m.m31 = lbl_8055B8A8;
    self->m.m32 = lbl_8055B890;
    self->m.m33 = lbl_8055B890;
    self->m.m40 = lbl_8055B890;
    self->m.m41 = lbl_8055B890;
    self->m.m42 = lbl_8055B8A8;
    self->m.m43 = lbl_8055B8A8;

    self->m.m53 = (float)(fn_800721DC(lbl_804D846C) & 0x7fff);
    self->m.m50 = (float)(fn_800721E4(lbl_804D846C) & 0x7fff);
    self->m.m51 = lbl_8055B88C;
    self->m.m52 = lbl_8055B88C;
    self->m.m60 = lbl_8055B88C;
    self->m.m61 = lbl_8055B8A8;
    self->m.m62 = lbl_8055B8A8;
    self->m.m63 = lbl_8055B890;
    self->m.m70 = lbl_8055B890;
    self->m.m71 = lbl_8055B890;
    self->m.m72 = lbl_8055B890;
    self->m.m73 = lbl_8055B890;
}
