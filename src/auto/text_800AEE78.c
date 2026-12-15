// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef signed short s16;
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
void fn_800AEE78(char *self, char *arg)
{
    int i;
    int j;
    void *ctx;
    float f;

    for (i = 0; i < 64; i++) {
        *(int *)(self + 0x76e4 + i * 4) = 0;
    }
    *(int *)(self + 0x77e4) = 0;
    *(int *)(self + 0x77e8) = 0;
    *(int *)(self + 0x77ec) = 0;
    *(int *)(self + 0x77f4) = 0;
    *(int *)(self + 0x7824) = 0;
    *(int *)(self + 0x7828) = 0;
    fn_8009A864(self + 0x77fc);
    *(int *)(self + 0x785c) = 0;
    fn_801848B0(lbl_80557780);
    fn_801239C4(lbl_80557780, arg);
    fn_800ED564(arg);
    *(s16 *)(self + 0x789c) = 0;
    *(s16 *)(self + 0x788c) = 1;
    *(s16 *)(self + 0x789e) = 0;
    *(int *)(self + 0x78b0) = 0;
    *(s16 *)(self + 0x78a0) = 0;
    *(s16 *)(self + 0x78a2) = 0;
    *(u8 *)(self + 0x78a4) = 0;
    *(s16 *)(self + 0x7898) = 0;
    *(u8 *)(self + 0x7891) = 0;
    ctx = fn_8012FDE8();
    *(char **)(lbl_805576B8 + 4) = fn_800F2C9C(ctx, lbl_80461E90);
    *(char **)(lbl_805576B8) = fn_800F2C9C(ctx, lbl_80461E90 + 8);
    *(u8 *)(self + 0x79b0) = 0;
    if (*(u8 *)(self + 0x78ae) != 0) {
        *(u8 *)(self + 0x78ad) = 1;
        f = fn_80072130(lbl_804D846C);
        j = 0;
        f = f * 0.5f;
        lbl_805576B0 = f;
        lbl_805576B4 = 1.0f / f;
        *(void **)(self + 0x79ac) = fn_80182090((char *)fn_8005FE94() + 0x32030);
    }
    fn_803953C0();
}
