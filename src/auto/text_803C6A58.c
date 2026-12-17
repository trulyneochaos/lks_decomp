// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef signed short s16;
typedef int s32;

typedef struct ExcEntry { u32 start; u32 size; u32 offset; } ExcEntry;
typedef struct ExcTab { ExcEntry *table; ExcEntry *tableEnd; u32 base; u32 unk_0xc; u32 data; u32 unk_0x14; u32 unk_0x18; } ExcTab;
typedef struct ExcOut { u32 base; u32 action; u32 start; u32 d; u32 data; u32 unk_0x14; } ExcOut;
typedef struct OutA { u32 base; u32 action; u32 start; } OutA;

typedef struct Ins {
    u8 op;
    u8 flags;
    s16 a;
    s16 b;
    s16 c;
    u32 x8;
    u32 xc;
    u32 x10;
} Ins;

typedef struct Out2 {
    u32 base;      /* 0x0 */
    u32 action;    /* 0x4 */
    u32 start;     /* 0x8 */
    u32 d;         /* 0xc */
    u32 data;      /* 0x10 */
    u32 unk_0x14;  /* 0x14 */
} Out2;

typedef struct Ctx {
    u8 pad_000[0x200];
    u32 slots[0x20];
    u32 pad_280[2];
    u32 p288;
    u32 pad_28c[2];
    u32 p298;
    u32 p29c;
    u32 p2a0;
} Ctx;

#define IS_FIELD(i) (((i)->flags >> 7) & 1)

extern void fn_803C6180(u32 pc, ExcOut *out);
extern int fn_803C64E0(void *self, ExcOut *out);
extern void terminate__3stdFv(void);
extern void fn_803C5020(void);

#pragma use_lmw_stmw on

void fn_803C6A58(u32 self, ExcOut *out, u32 pc)
{
    u8 *cur;
    u32 op;
    u32 r0;
    u32 r3;
    u32 fld;
    u32 a;
    int i, cnt, stride;

    for (;;) {
        cur = (u8 *)out->action;
        if (cur == 0) {
            fn_803C64E0((void *)self, out);
            fn_803C6180(pc, out);
            if (out->base == 0)
                terminate__3stdFv();
            r3 = out->base;
            if ((*(u16 *)r3 >> 4) & 1)
                r0 = *(u32 *)(self + 0x27c);
            else
                r0 = *(u32 *)(self + 0x284);
            *(u32 *)(self + 0x288) = r0;
            continue;
        }
        op = *cur;
        switch (op & 0x7f) {
        case 1:
            out->action = out->base + *(u16 *)(cur + 2);
            break;
        case 2:
            (*(void (*)(u32, int))(cur + 4))(*(u32 *)(self + 0x288) + *(s16 *)(cur + 2), -1);
            out->action += 8;
            break;
        case 3:
            if ((s8)cur[1] < 0)
                r0 = *(u32 *)(self + 0x200 + (*(s16 *)(cur + 2) << 2));
            else
                r0 = *(u8 *)(*(u32 *)(self + 0x288) + *(s16 *)(cur + 2));
            if ((s8)r0 != 0)
                (*(void (*)(u32, int))(cur + 8))(*(u32 *)(self + 0x288) + *(s16 *)(cur + 4), -1);
            out->action += 0xc;
            break;
        case 4:
            if ((s8)cur[1] < 0)
                a = *(u32 *)(self + 0x200 + (*(s16 *)(cur + 2) << 2));
            else
                a = *(u32 *)(*(u32 *)(self + 0x288) + *(s16 *)(cur + 2));
            (*(void (*)(u32))(cur + 4))(a);
            out->action += 8;
            break;
        case 5:
            a = *(u32 *)(self + 0x288) + *(s16 *)(cur + 2);
            cnt = *(u16 *)(cur + 4);
            stride = *(u16 *)(cur + 6);
            a += cnt * stride;
            for (i = cnt; i > 0; i--) {
                a -= stride;
                (*(void (*)(u32, int))(cur + 8))(a, -1);
            }
            out->action += 0xc;
            break;
        case 6:
            if ((s8)cur[1] < 0)
                a = *(u32 *)(self + 0x200 + (*(s16 *)(cur + 2) << 2));
            else
                a = *(u32 *)(*(u32 *)(self + 0x288) + *(s16 *)(cur + 2));
            (*(void (*)(u32, int))(cur + 8))(a + *(u32 *)(cur + 4), 0);
            out->action += 0xc;
            break;
        case 7:
            if ((s8)cur[1] < 0)
                a = *(u32 *)(self + 0x200 + (*(s16 *)(cur + 2) << 2));
            else
                a = *(u32 *)(*(u32 *)(self + 0x288) + *(s16 *)(cur + 2));
            (*(void (*)(u32, int))(cur + 8))(a + *(u32 *)(cur + 4), -1);
            out->action += 0xc;
            break;
        case 8:
            fld = cur[1];
            if ((fld >> 3) & 1)
                a = *(u32 *)(self + 0x200 + (*(s16 *)(cur + 4) << 2));
            else
                a = *(u32 *)(*(u32 *)(self + 0x288) + *(s16 *)(cur + 4));
            if ((fld >> 6) & 1)
                r0 = *(s32 *)(self + 0x200 + (*(s16 *)(cur + 2) << 2));
            else
                r0 = *(s16 *)(*(u32 *)(self + 0x288) + *(s16 *)(cur + 2));
            if (r0 != 0)
                (*(void (*)(u32, int))(cur + 0xc))(a + *(u32 *)(cur + 8), 0);
            out->action += 0x10;
            break;
        case 9:
            if ((s8)cur[1] < 0)
                a = *(u32 *)(self + 0x200 + (*(s16 *)(cur + 2) << 2));
            else
                a = *(u32 *)(*(u32 *)(self + 0x288) + *(s16 *)(cur + 2));
            cnt = *(u32 *)(cur + 8);
            stride = *(u32 *)(cur + 0xc);
            a = a + *(u32 *)(cur + 4) + cnt * stride;
            for (i = cnt; i > 0; i--) {
                a -= stride;
                (*(void (*)(u32, int))(cur + 0x10))(a, -1);
            }
            out->action += 0x14;
            break;
        case 10:
            if ((s8)cur[1] < 0)
                a = *(u32 *)(self + 0x200 + (*(s16 *)(cur + 2) << 2));
            else
                a = *(u32 *)(*(u32 *)(self + 0x288) + *(s16 *)(cur + 2));
            (*(void (*)(u32))(cur + 4))(a);
            out->action += 8;
            break;
        case 11:
            fld = cur[1];
            if ((fld >> 3) & 1)
                a = *(u32 *)(self + 0x200 + (*(s16 *)(cur + 4) << 2));
            else
                a = *(u32 *)(*(u32 *)(self + 0x288) + *(s16 *)(cur + 4));
            if ((fld >> 6) & 1)
                r0 = *(s32 *)(self + 0x200 + (*(s16 *)(cur + 2) << 2));
            else
                r0 = *(s8 *)(*(u32 *)(self + 0x288) + *(s16 *)(cur + 2));
            if ((s8)r0 != 0)
                (*(void (*)(u32))(cur + 8))(a);
            out->action += 0xc;
            break;
        case 12:
            if (pc != (u32)cur)
                out->action = (u32)(cur + 0xc);
            continue;
        case 13:
            if (pc != (u32)cur)
                out->action = (u32)(cur + 0x10);
            continue;
        case 14:
            r3 = *(u32 *)(self + 0x288) + *(s16 *)(cur + 2);
            r0 = *(u32 *)(r3 + 8);
            if (r0 != 0) {
                a = *(u32 *)r3;
                if (*(u32 *)(self + 0x298) == a)
                    *(u32 *)(self + 0x29c) = r0;
                else
                    (*(void (*)(u32, int))r0)(a, -1);
            }
            out->action += 4;
            continue;
        case 15:
            if (pc != (u32)cur)
                out->action = (u32)(cur + 0xc + *(u16 *)(cur + 2) * 4);
            continue;
        case 16:
            if (pc != (u32)cur)
                out->action = (u32)(cur + 0x10);
            continue;
        }
        if (op & 0x80) {
            *(u32 *)(self + 8) = 0;
            continue;
        }
        return;
    }
}
