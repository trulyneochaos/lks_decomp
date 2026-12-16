// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char *fn_802EE2D8(void);
extern void fn_802EE31C(void *);
extern void fn_802EE354(void *);
extern void fn_802D52B8(void *);

typedef struct {
    unsigned char pad0[4];
    int state;
    unsigned char pad8[0x90];
    int unk98;
    int unk9c;
    unsigned char padA0[0x3c4];
    int unk464;
} Ctx;

unsigned int fn_802D5194(Ctx *ctx)
{
    if (ctx->state == 1u) {
        if (fn_802EE2D8()[4] == 0) {
            ctx->state = 2;
            ctx->unk9c = 0;
            ctx->unk98 = 0;
            fn_802EE31C(fn_802EE2D8());
            fn_802D52B8(ctx);
        } else {
            ctx->state = 1;
        }
        return 0;
    }
    if (ctx->state == 0)
        return 0;
    if (ctx->state == 3u)
        return 1;
    if (ctx->unk98 == 1u)
        return 0;
    if (ctx->unk98 == 3u) {
        fn_802EE354(fn_802EE2D8());
        ctx->state = 3;
        return 1;
    }
    if ((unsigned int)ctx->unk9c >= (unsigned int)ctx->unk464) {
        fn_802EE354(fn_802EE2D8());
        ctx->state = 3;
        return 1;
    }
    fn_802D52B8(ctx);
    return 0;
}
