// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
typedef unsigned char u8;

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void fn_8045BE3C(void *, int, int);
extern char lbl_8047E048[];
extern void *memset(void *, int, unsigned int);

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
} Ctx;

void fn_802927BC(Ctx *ctx, u32 a, u32 b, u32 c)
{
    volatile u32 irq;
    u32 pad[1];
    if (c == 0) return;
    irq = OSDisableInterrupts();
    ctx->unk0 = a;
    ctx->unk4 = b;
    ctx->unk8 = b / c;
    ctx->unkC = c;
    ctx->unk10 = 0;
    memset(&ctx->unk14, 0, 4);
    if (ctx->unkC > 0x20) {
        fn_8045BE3C(lbl_8047E048, 0x2a, (int)&lbl_8047E048[0x14]);
    }
    OSRestoreInterrupts((int)irq);
}
