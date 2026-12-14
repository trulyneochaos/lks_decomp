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

static inline f32 clamp_val(f32 x, f32 m, f32 one, f32 limit) {
    if (x > lbl_80558B48) {
        x -= one;
    } else {
        if (m > x) {
            x = m;
        } else {
            f32 n = -m;
            if (x < n) {
                x = n;
            }
        }
        x += one;
    }
    return x;
}

static inline f32 wrap_angle(f32 x, f32 one, f32 limit) {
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

void fn_80089EDC(S80089EDC* self, f32 x, f32 y, f32 z) {
    f32 one = lbl_80558B40;
    f32 limit = lbl_80558B30;

    self->unk10 = x;
    self->unk14 = y;
    self->unk18 = z;
    self->unk10 = clamp_val(wrap_full(x), self->unk30, one, limit);
    self->unk14 = wrap_angle(y, one, limit);
    self->unk18 = wrap_angle(z, one, limit);
}
