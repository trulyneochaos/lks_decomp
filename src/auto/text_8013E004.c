// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Slot { int a; int b; } Slot;
typedef struct Ctx { char pad[8]; Slot* slots; } Ctx;
int fn_801336B4(Ctx*, void*);
int fn_80133804(Ctx*, void*);
int fn_80139F24(Ctx*, int);
int fn_8014D96C(int, int, int);

#pragma optimize_for_size on
#pragma optimize_for_size on
int fn_8013E004(Ctx* ctx, int arg, unsigned int type)
{
    short a;
    int i0, i1;
    short b;
    unsigned char c;
    int idx;
    int r;

    if (type != 5) {
        return -1;
    }
    a = fn_801336B4(ctx, &arg);
    i0 = fn_80133804(ctx, &arg);
    i1 = fn_80133804(ctx, &arg);
    b = fn_801336B4(ctx, &arg);
    c = fn_801336B4(ctx, &arg);
    idx = fn_801336B4(ctx, &arg);
    if (idx >= 2) {
        return -1;
    }
    if (idx < 0) {
        return -1;
    }
    r = fn_8014D96C(fn_80139F24(ctx, a), b, c);
    if (r != 0) {
        ctx->slots[i0].b = 1;
        ctx->slots[i0].a = 2;
        ctx->slots[i1].b = *(int*)(r + idx * 4 + 4);
        ctx->slots[i1].a = 2;
    } else {
        ctx->slots[i0].b = 0;
        ctx->slots[i0].a = 2;
    }
    return 0;
}
