// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char f0;
    unsigned char pad[3];
    void* ptr4;
    unsigned char f8;
    unsigned char f9;
    unsigned char pad2[0x26];
    float f30;
    float f34;
} Arg;

extern void fn_8027989C();
extern void fn_802799B0();
extern void fn_80279A34();
extern void fn_80279AB8();
extern void fn_80299DD8();
extern void fn_80299EC0();
extern void fn_80299F20();
extern void fn_80299F40();
extern void fn_80299F60();
extern void fn_80299FA4();
extern void fn_80299FDC();
extern void fn_80299FFC();
extern void fn_8029A040();
extern void fn_8029A088();
extern void fn_8029A15C();
extern void fn_8029A230();
extern void fn_8029A308();
extern void fn_8029A3DC();
extern double lbl_8055D110;
extern float lbl_8055D11C;
extern float lbl_8055D118;
extern float lbl_8055D100;
extern double lbl_8055D108;
extern float lbl_8055D120;
extern int OSDisableInterrupts();
extern void OSRestoreInterrupts();

static inline float u32_to_float(unsigned int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)(c.d - lbl_8055D108);
}

static inline float u32_to_float2(unsigned int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)(c.d - lbl_8055D110);
}

void fn_802958BC(char* r3, unsigned char* r4)
{
    float f31, f30, f29, f27, f26, f25, f28;
    float v4[3], v1[4], v2[4], v3[4];
    int i;
    int* r25;

    if (r4[0] == 0) {
        return;
    }

    f31 = lbl_8055D118 * *(float*)(r3 + 4);
    f31 = f31 * ((float)r4[8] - lbl_8055D110) / lbl_8055D11C;
    f31 = f31 * *(float*)(r4 + 0x30);

    f30 = lbl_8055D118 * *(float*)(r3 + 8);
    f29 = lbl_8055D100 + *(float*)(r3 + 0xc);

    if (r4[9] == 1) {
        f29 = f29 + ((float)(r4[9] - 0x40) - lbl_8055D108) / lbl_8055D120;
    } else if (r4[9] >= 1) {
        f29 = f29 + ((float)(r4[9] - 0x3f) - lbl_8055D108) / lbl_8055D120;
    }

    f29 = f29 + *(float*)(r4 + 0x34);
    f27 = lbl_8055D100 + *(float*)(r3 + 0x10);
    f26 = lbl_8055D118 + *(float*)(r3 + 0x14);
    f25 = lbl_8055D100 + *(float*)(r3 + 0x24);
    f28 = f25;
    {
        int* p = (int*)(r3 + 0x18);
        for (i = 0; i < 3; i++) {
            v4[i] = f28;
            fn_8027989C(r3, i);
            v4[i] += *(float*)((char*)v4 + i * 4);
        }
    }
    (void)f28;
    for (i = 0; i < 4; i++) {
        v1[i] = lbl_8055D100;
        fn_802799B0(r3, i);
        v1[i] += *(float*)((char*)v1 + i * 4);
        v2[i] = lbl_8055D100;
        fn_80279A34(r3, i);
        v2[i] += *(float*)((char*)v2 + i * 4);
        v3[i] = lbl_8055D100;
        fn_80279AB8(r3, i);
        v3[i] += *(float*)((char*)v3 + i * 4);
    }
    {
        int s = OSDisableInterrupts();
        r25 = (int*)*(int*)(r4 + 4);
        if (r25 != 0) {
            fn_80299DD8(r25, f31);
            fn_80299EC0(r25, f30);
            fn_80299F20(r25, f29);
            fn_80299F40(r25, f27);
            fn_80299F60(r25, f26);
            fn_80299FA4(r25, *(int*)(r3 + 0x18));
            fn_80299FDC(r25, *(int*)(r3 + 0x1c));
            fn_80299FFC(r25, *(float*)(r3 + 0x20));
            fn_8029A040(r25, f25);
            for (i = 0; i < 3; i++) {
                fn_8029A088(r25, i, v4[i]);
            }
            for (i = 0; i < 4; i++) {
                fn_8029A15C(r25, i, v1[i]);
                fn_8029A230(r25, i, v2[i]);
                fn_8029A308(r25, i, v3[i]);
            }
        }
        for (i = 0; i < *(int*)(r3 + 0x830); i++) {
            fn_8029A3DC(r25, i, r3 + 0x6c + i * 0x18);
        }
        OSRestoreInterrupts(s);
    }
}

