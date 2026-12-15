// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

extern char lbl_804D9398[];
extern char lbl_80467E58[];
extern const char *lbl_80555B68;
extern char *lbl_80557828;
extern char *fn_8023976C(void);
extern void fn_800809D8(char *a, u32 b, void *c);
extern void fn_800728C0(void *p);
extern void fn_800728E4(void *p, void *base, int a, int b);
extern void fn_80239AB8(void *ctx, u32 id, const int *flags, int a, const char *buf, void *p, void *q, void *r, int s);
extern int sprintf(char *, const char *, ...);

typedef struct { int v[2]; } Pair;
typedef struct { int v[8]; } Blk8;

void fn_8015B7DC(char *self)
{
    int flags[32];
    char buf[256];
    char *ctx;
    char *q;
    u32 i;
    u32 n;

    ctx = fn_8023976C();
    fn_800809D8(lbl_804D9398, 7, 0);
    sprintf(buf, lbl_80555B68);
    q = lbl_80557828;
    {
        u8 *d = (u8 *)flags;
        u8 *s = (u8 *)lbl_80467E58;
        for (i = 0; i < 4; i++) {
            *(Blk8 *)d = *(Blk8 *)s;
            d += 0x20;
            s += 0x20;
        }
    }
    n = *(u32 *)(q + 0x6f4c);
    for (i = 0; i < n; i++) {
        flags[i] = 0;
        *(u32 *)(q + 0x6f50 + i * 4) = 1;
    }
    for (i = 0; i < n; i++) {
        flags[i] = *(u32 *)(q + 0x6e4c + i * 4);
    }
    *(int *)(*(char **)(self + 0x10)) = 0;
    fn_800728C0(*(void **)(self + 0x1c));
    fn_800728E4(*(void **)(self + 0x1c), *(void **)(self + 0x14), *(int *)(self + 0x18), 1);
    fn_80239AB8(ctx, 7, flags, 1, buf, *(void **)(self + 0x10), *(void **)(self + 0x1c), *(void **)(self + 0x14), n);
}
