#pragma use_lmw_stmw on

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

extern char lbl_8046D713[];

extern void OSReport(const char* fmt, ...);
extern int sprintf(char* buf, const char* fmt, ...);
extern u32 fn_80073194(void*);
extern u32 fn_80073208(void*);
extern u8 lbl_80564FE8[];
extern void fn_8018482C(void*, void*);
extern void fn_8018483C(void*, void*);

typedef struct {
    void* unk0;
    u8 pad0[0x8];
    u8* unk0c;
    u8 pad10[0x2c];
    int unk0x40[4];
    int unk14;
    int unk18;
    u8 pad1c[0x34];
    int unk50;
    u8 pad54[0x90];
    void* unkE4[4];
    u8 padF4[0x6c];
    u8 unk160;
} EvtCtx;

static EvtCtx* s_cur;

s32 fn_80180148(EvtCtx* ctx, EvtCtx* block, s32 no)
{
    char buf[0xa8];
    u32 ret;
    int i;
    u8* p;
    int offset;

    switch (no) {
    case 0:
        offset = 0x1d;
        break;
    case 1:
        offset = 0x22;
        break;
    case 2:
        offset = 0x2b;
        break;
    default:
        offset = 0x38;
        break;
    }

    OSReport(&lbl_8046D713[0x3c], block, &lbl_8046D713[offset]);
    for (i = 0; i < 4; i++) {
        p = (u8*)ctx + i * 4;
        if (((EvtCtx*)p)->unk0x40[0] != 0) {
            ret = fn_80073194(((EvtCtx*)p)->unk0x40);
            sprintf(buf, &lbl_8046D713[0x64], i, fn_80073208(((EvtCtx*)p)->unk0x40), ret);
        } else {
            sprintf(buf, &lbl_8046D713[0x74], i);
        }
        OSReport(buf);
    }
    OSReport(&lbl_8046D713[0x82], block->unk50);

    ctx->unk0c[0x160] = 0;
    ctx->unk14 = -1;
    ctx->unk18 = -1;
    fn_8018BFF4();
    fn_8018C494();
    ctx->unk0 = 0;
    fn_8018482C(ctx->unk0c, ctx->unkE4[no]);
    fn_8018483C(ctx->unk0c, block);
    return 1;
}
