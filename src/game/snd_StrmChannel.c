// snd_StrmChannel.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 5 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_802927BC.c
#pragma push
typedef unsigned int u32;
typedef unsigned char u8;

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void Panic__Q24nw4r2dbFPCciPCce(void *, int, int);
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
    if (c == 0) return;
    OSDisableInterrupts();
    ctx->unk0 = a;
    ctx->unk4 = b;
    ctx->unk8 = b / c;
    ctx->unkC = c;
    ctx->unk10 = 0;
    memset(&ctx->unk14, 0, 4);
    if (ctx->unkC > 0x20) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E048, 0x2a, (int)&lbl_8047E048[0x14]);
    }
    OSRestoreInterrupts(0);
}
#pragma pop

// --- auto/text_8029285C.c
#pragma push
extern void __dl__FPv(void *);
void *dtor_8029285C(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

void fn_8029289C(Ctx *ctx)
{
    int level;
    level = OSDisableInterrupts();
    ctx->unk0 = 0;
    ctx->unk4 = 0;
    ctx->unk8 = 0;
    ctx->unkC = 0;
    OSRestoreInterrupts(level);
}

#pragma pop

// --- auto/text_8029289C.c
#pragma push
void fn_8029289C(Ctx *ctx);

#pragma pop

// --- auto/text_802928F4.c
#pragma push
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 unk14[8];
} unkStruct;

int OSDisableInterrupts(void);
void OSRestoreInterrupts(int);

u32 fn_802928F4(unkStruct *p)
{
    u32 level;
    s32 i;
    s32 j;
    u8 bit;
    u8 v;
    s32 n;

    level = OSDisableInterrupts();
    if (p->unk10 >= p->unkC) {
        OSRestoreInterrupts(level);
        return 0;
    }
    n = (p->unkC + 7) >> 3;
    for (i = 0; i < n; i++) {
        v = p->unk14[i];
        if (v != 0xff) {
            bit = 1;
            for (j = 0; j < 8; j++) {
                if ((v & bit) == 0) {
                    p->unk14[i] = v | bit;
                    n = p->unk8 * (i * 8 + j);
                    p->unk10 = p->unk10 + 1;
                    n += p->unk0;
                    OSRestoreInterrupts(level);
                    return n;
                }
                bit = bit << 1;
            }
        }
    }
    OSRestoreInterrupts(level);
    return 0;
}
#pragma pop

// --- auto/text_802929EC.c
#pragma push
typedef unsigned int u32;
typedef unsigned char u8;

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void Panic__Q24nw4r2dbFPCciPCce(void *, int, int);
extern char lbl_8047E048[];

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    int unk10;
    u8 unk14[0x20];
} Alloc;

#pragma cplusplus on
void fn_802929EC(Alloc *p, u32 total)
{
    volatile int level;
    u32 idx;
    u32 mask;
    u8 *base;

    level = OSDisableInterrupts();
    idx = (total - p->unk0) / p->unk8;
    if (idx >= 0x20) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E048, 0x5c, (int)(lbl_8047E048 + 0x32));
    }
    base = (u8 *)p + (idx >> 3) + 0x14;
    mask = 1 << (idx & 7);
    if ((*base & mask) == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E048, 0x61, (int)(lbl_8047E048 + 0x5f));
    }
    *base = *base & ~mask;
    if (--p->unk10 < 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E048, 100, (int)(lbl_8047E048 + 0x9e));
    }
    OSRestoreInterrupts(level);
}
#pragma cplusplus reset
#pragma pop
