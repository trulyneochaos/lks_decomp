// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk803921FC {
    char pad0[0xc];
    signed char f_c;
    signed char f_d;
    signed char f_e;
    signed char f_f;
    float f_10;
    signed char f_14;
    signed char f_15;
    signed char f_16;
    signed char f_17;
    signed char f_18;
    signed char f_19;
    signed char f_1a;
    signed char f_1b;
    signed char f_1c;
    signed char f_1d;
    signed char f_1e;
    signed char f_1f;
    signed char f_20;
    signed char f_21;
    signed char f_22;
    signed char f_23;
    signed char f_24;
    signed char f_25;
    signed char f_26;
    signed char f_27;
    signed char f_28;
    signed char f_29;
    signed char f_2a;
    signed char f_2b;
    signed char f_2c;
    signed char f_2d;
    signed char f_2e;
    signed char f_2f;
    signed char f_30;
    signed char f_31;
    signed char f_32;
    signed char f_33;
    signed char f_34;
    signed char f_35;
    signed char f_36;
    signed char f_37;
    signed char f_38;
    signed char f_39;
    signed char f_3a;
    signed char f_3b;
    signed char f_3c;
    signed char f_3d;
} Unk803921FC;

extern float lbl_8055EE00;
#pragma global_optimizer off
void fn_80392128(unsigned char *self, int value)
{
    int *p = (int *)(self + 0x14);
    int *q = (int *)(self + 0x16);

    *(int *)(self + 4) = value;
    p[0] = 0x00ff00ff;
    p[1] = 0x00ff00ff;
    p[2] = 0x00ff00ff;
    p[3] = 0x00ff00ff;
    p[4] = 0x00ff00ff;
    p[5] = 0x00ff00ff;
    p[6] = 0x00ff00ff;
    p[7] = 0x00ff00ff;
    p[8] = 0x00ff00ff;
    p[9] = 0x00ff00ff;
    p[10] = 0x00ff00ff;
    (void)q;
    *(unsigned char *)(self + 0xd) = 0;
    *(unsigned char *)(self + 0xe) = 0;
    *(unsigned char *)(self + 0xc) = 0;
    *(unsigned char *)(self + 0xf) = 0;
    *(float *)(self + 0x10) = lbl_8055EE00;
    *(int *)(self + 8) = 0;
}
#pragma global_optimizer off
void fn_803921FC(char *self)
{
    *(signed char *)(self + 0x14) = 0;
    *(signed char *)(self + 0x15) = -1;
    *(signed char *)(self + 0x16) = 0;
    *(signed char *)(self + 0x17) = -1;
    *(signed char *)(self + 0x18) = 0;
    *(signed char *)(self + 0x19) = -1;
    *(signed char *)(self + 0x1a) = 0;
    *(signed char *)(self + 0x1b) = -1;
    *(signed char *)(self + 0x1c) = 0;
    *(signed char *)(self + 0x1d) = -1;
    *(signed char *)(self + 0x1e) = 0;
    *(signed char *)(self + 0x1f) = -1;
    *(signed char *)(self + 0x20) = 0;
    *(signed char *)(self + 0x21) = -1;
    *(signed char *)(self + 0x22) = 0;
    *(signed char *)(self + 0x23) = -1;
    *(signed char *)(self + 0x24) = 0;
    *(signed char *)(self + 0x25) = -1;
    *(signed char *)(self + 0x26) = 0;
    *(signed char *)(self + 0x27) = -1;
    *(signed char *)(self + 0x28) = 0;
    *(signed char *)(self + 0x29) = -1;
    *(signed char *)(self + 0x2a) = 0;
    *(signed char *)(self + 0x2b) = -1;
    *(signed char *)(self + 0x2c) = 0;
    *(signed char *)(self + 0x2d) = -1;
    *(signed char *)(self + 0x2e) = 0;
    *(signed char *)(self + 0x2f) = -1;
    *(signed char *)(self + 0x30) = 0;
    *(signed char *)(self + 0x31) = -1;
    *(signed char *)(self + 0x32) = 0;
    *(signed char *)(self + 0x33) = -1;
    *(signed char *)(self + 0x34) = 0;
    *(signed char *)(self + 0x35) = -1;
    *(signed char *)(self + 0x36) = 0;
    *(signed char *)(self + 0x37) = -1;
    *(signed char *)(self + 0x38) = 0;
    *(signed char *)(self + 0x39) = -1;
    *(signed char *)(self + 0x3a) = 0;
    *(signed char *)(self + 0x3b) = -1;
    *(signed char *)(self + 0x3c) = 0;
    *(signed char *)(self + 0x3d) = -1;
    *(signed char *)(self + 0xd) = 0;
    *(signed char *)(self + 0xe) = 0;
    *(signed char *)(self + 0xc) = 0;
    *(signed char *)(self + 0xf) = 0;
    *(float *)(self + 0x10) = lbl_8055EE00;
    *(int *)(self + 8) = 0;
}
#pragma global_optimizer reset
