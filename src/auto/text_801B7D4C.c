// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;

typedef struct RGB8 {
    u8 unk0, unk1, unk2, unk3;
} RGB8;

extern void fn_801B7E30(u16 *src, float *dst);
extern f32 lbl_8055B960;
typedef union {
    u16 s;
    float f;
} UG;

void fn_801B7D4C(RGB8 *dst, RGB8 *a, RGB8 *b, f32 scale, f32 base)
{
    s32 i;

    for (i = 0; i < 4; i++) {
        u16 diff;
        float tmp;
        s32 v;

        diff = a[i].unk3 - b[i].unk3;
        fn_801B7E30(&diff, &tmp);
        v = (s32)(base + tmp * scale);
        if (v < 0) {
            v = 0;
        }
        if (v > 0xFF) {
            v = 0xFF;
        }
        dst[i].unk3 = v;
    }
}
