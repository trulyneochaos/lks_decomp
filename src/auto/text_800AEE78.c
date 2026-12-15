// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef signed short s16;

struct MgrAEE78 {
    u8 pad0[0x76e4];
    char *obj[64];
    u32 u77e4;
    u32 u77e8;
    u32 u77ec;
    u32 u77f0;
    u32 u77f4;
    u8 pad2[0x2c];
    u32 u7824;
    u32 u7828;
    u8 list0[4];
    u8 list[0x40];
    u8 pad4[0x1c];
    u32 u785c;
    u8 pad5[0x30];
    s16 s788c;
    u8 pad6[0x4];
    u8 b7891;
    u8 pad7[0x6];
    s16 s7898;
    s16 s789c;
    s16 s789e;
    s16 s78a0;
    s16 s78a2;
    u8 b78a4;
    u8 pad8[0x9];
    u8 b78ad;
    u8 b78ae;
    u8 pad9[0x1];
    u32 u78b0;
    u8 pad10[0xf8];
    void *p79ac;
    u8 b79b0;
};

extern char lbl_80557780[];
extern char lbl_805576B8[];
extern char lbl_80461E90[];
extern char lbl_804D846C[];
extern float lbl_805576B0, lbl_805576B4;
extern void fn_8009A864(void *);
extern void fn_801848B0(void *);
extern void fn_801239C4(void *, void *);
extern void fn_800ED564(void *);
extern void *fn_8012FDE8(void);
extern char *fn_800F2C9C(void *, char *);
extern float fn_80072130(const char *);
extern u32 fn_8005FE94(void);
extern void *fn_80182090(void *);
extern void fn_803953C0(void);
void fn_800AEE78(struct MgrAEE78 *self, char *arg)
{
    int i;
    void *ctx;
    float f;

    for (i = 0; i < 64; i++) {
        self->obj[i] = 0;
    }
    self->u77e4 = 0;
    self->u77e8 = 0;
    self->u77ec = 0;
    self->u77f4 = 0;
    self->u7824 = 0;
    self->u7828 = 0;
    fn_8009A864((char *)self + 0x77fc);
    self->u785c = 0;
    fn_801848B0(lbl_80557780);
    fn_801239C4(lbl_80557780, arg);
    fn_800ED564(arg);
    self->s789c = 0;
    self->s788c = 1;
    self->s789e = 0;
    self->u78b0 = 0;
    self->s78a0 = 0;
    self->s78a2 = 0;
    self->b78a4 = 0;
    self->s7898 = 0;
    self->b7891 = 0;
    ctx = fn_8012FDE8();
    *(char **)(lbl_805576B8 + 4) = fn_800F2C9C(ctx, lbl_80461E90);
    *(char **)(lbl_805576B8) = fn_800F2C9C(ctx, lbl_80461E90 + 8);
    self->b79b0 = 0;
    if (self->b78ae != 0) {
        self->b78ad = 1;
        f = 0.5f * fn_80072130(lbl_804D846C);
        lbl_805576B0 = f;
        lbl_805576B4 = 1.0f / f;
        self->p79ac = fn_80182090((char *)fn_8005FE94() + 0x32030);
    }
    fn_803953C0();
}
