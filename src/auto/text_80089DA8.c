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
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
} S80089DA8;

extern const f32 lbl_80558B30;
extern const f32 lbl_80558B40;
extern const f32 lbl_80558B48;

static inline f32 rot_full(f32 x) {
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

static inline f32 clamp_first(f32 x, f32 m) {
    if (x > lbl_80558B48) {
        x -= lbl_80558B40;
    } else {
        x = wrap_full(x);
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

void fn_80089DA8(S80089DA8* self, f32* src) {
    f32 a = src[0];
    f32 b = src[1];
    f32 c = src[2];
    f32 one = lbl_80558B40;

    self->unk14 = b;
    self->unk10 = a;
    self->unk18 = c;
    self->unk10 = clamp_val(wrap_full(a), self->unk30);
    self->unk14 = wrap_full(b);
    self->unk18 = wrap_full(c);
}
