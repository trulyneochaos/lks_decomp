// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055CA80;
extern float lbl_8055CA84;
extern int lbl_804A7C48;
extern int lbl_804A7C54;
static const float flt1 = 1.0f;
static const float flt2 = 1.0f;
void fn_802447D0(unsigned char *p) {
    *(int *)(p + 0x0) = (int)&lbl_804A7C48;
    *(int *)(p + 0x4) = 0xFFFF;
    *(int *)(p + 0x8) = (int)&lbl_804A7C54;
    *(int *)(p + 0xc) = 0;
    *(int *)(p + 0x10) = 0;
    *(int *)(p + 0x14) = 0;
    *(short *)(p + 0x18) = 0xFFFF;
    *(int *)(p + 0x1c) = 0;
    *(int *)(p + 0x20) = 0;
    *(int *)(p + 0x24) = 0;
    *(int *)(p + 0x28) = 0;
    *(int *)(p + 0x2c) = 0;
    *(int *)(p + 0x30) = 0;
    *(int *)(p + 0x34) = 0;
    *(int *)(p + 0x38) = 0;
    p[0x44] &= ~0x40u;
    p[0x44] |= 0x60;
    p[0x44] &= ~0x10u;
    *(short *)(p + 0x46) = 0;
    *(float *)(p + 0x48) = lbl_8055CA80;
    *(float *)(p + 0x4c) = lbl_8055CA80;
    *(float *)(p + 0x50) = lbl_8055CA80;
    *(float *)(p + 0x54) = lbl_8055CA80;
    *(float *)(p + 0x58) = lbl_8055CA80;
    *(float *)(p + 0x5c) = lbl_8055CA80;
    *(float *)(p + 0x60) = lbl_8055CA84;
    *(float *)(p + 0x64) = lbl_8055CA84;
    *(float *)(p + 0x68) = lbl_8055CA84;
    *(float *)(p + 0x6c) = lbl_8055CA80;
    *(float *)(p + 0x70) = lbl_8055CA80;
    *(float *)(p + 0x74) = lbl_8055CA80;
    p[0x78] &= ~0x40u;
    p[0x79] = 0;
}
