// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
extern f32 lbl_80555A28;
extern f32 lbl_8055A6A0;
extern f32 lbl_8055A6A4;
extern f32 lbl_8055A6A8;
extern u32 fn_80072160(const char *self, f32 value);
extern char lbl_804D846C[];

typedef struct Unk8012A340 {
    void (*vtbl0)(void);
    void (*vtbl4)(void);
    void (*vtbl8)(void);
    void (*vtblC)(void);
    u32 (*update)(struct Unk8012A340 *);
    u8 flag10;
    u8 pad11[3];
    f32 field14;
    u32 state;
    u32 count;
} Unk8012A340;

void fn_8012A340(char *self)
{
    f32 v;
    u32 c;

    if (!(*(u32 (**)(char *))(*(u32 *) self + 0x10))(self)) {
        return;
    }

    *(u8 *) (self + 0x10) = 1;

    switch (*(u32 *) (self + 0x18)) {
    case 0:
        *(f32 *) (self + 0x14) -= lbl_80555A28;
        if (*(f32 *) (self + 0x14) < lbl_8055A6A0) {
            *(f32 *) (self + 0x14) = lbl_8055A6A0;
            *(u32 *) (self + 0x18) = 2;
        }
        break;
    case 1:
        *(f32 *) (self + 0x14) += lbl_80555A28;
        if (*(f32 *) (self + 0x14) > lbl_8055A6A4) {
            *(f32 *) (self + 0x14) = lbl_8055A6A4;
            *(u32 *) (self + 0x18) = 3;
            *(u32 *) (self + 0x1c) = 0;
        }
        break;
    case 2:
        c = *(u32 *) (self + 0x1c);
        *(u32 *) (self + 0x1c) = c + 1;
        if (!(fn_80072160(lbl_804D846C, lbl_8055A6A8) < *(u32 *) (self + 0x1c))) {
            *(u32 *) (self + 0x18) = 0;
        }
        break;
    default:
        *(u32 *) (self + 0x1c) = 0;
        /* fallthrough */
    case 3:
        *(u32 *) (self + 0x18) = 0;
    }
}
