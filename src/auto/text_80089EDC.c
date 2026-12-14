// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    u8 pad1C[0x14];
    f32 unk30;
} S80089EDC;

extern const f32 lbl_80558B30;
extern const f32 lbl_80558B40;
extern const f32 lbl_80558B48;

static inline f32 wrap_full(f32 x) {
    f32 one = lbl_80558B40;
    f32 limit = lbl_80558B30;

    do {
        x += one;
        if (x < limit) {
            break;
        }
        x -= one;
    } while (one != x);
    return x;
}

static inline f32 clamp_val(f32 x, f32 m) {
    if (x > lbl_80558B48) {
        x -= lbl_80558B40;
    } else {
        if (m > x) {
            x = m;
        } else {
            f32 n = -m;
            if (x < n) {
                x = n;
            }
        }
        x += lbl_80558B40;
    }
    return x;
}

static inline f32 wrap_angle(f32 x) {
    f32 one = lbl_80558B40;
    f32 limit = lbl_80558B30;

    x += one;
    if (x < limit) {
        return x;
    }
    x -= one;
    if (one == x) {
        return x;
    }
    return x;
}
