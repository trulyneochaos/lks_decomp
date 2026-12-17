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
typedef struct Dlg {
    u32 unk_00;
    u32 unk_04;
    u32 *p08;
    u32 f0c;
    u32 f10;
    u32 f14;
} Dlg;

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

void fn_803C6A58(Ctx *self, ExcOut *out, u32 pc)
{
    Ins *cur;
    u32 op;
    u32 fld;
    u32 a;
    int i, n, stride;

    for (;;) {
        cur = (Ins *)out->action;
        if (cur == 0) {
            fn_803C64E0(self, out);
            fn_803C6180(pc, out);
            if (out->base == 0)
                terminate__3stdFv();
            if ((*(u16 *)out->base >> 4) & 1)
                self->p288 = self->pad_280[1];
            else
                self->p288 = self->pad_280[0];
            continue;
        }
        op = cur->op;
        switch (op & 0x7f) {
        case 1:
            out->action = out->base + (u16)cur->a;
            break;
        case 2:
            (*(void (**)(u32, int))(cur + 1))(self->p288 + cur->a, -1);
            out->action += 8;
            break;
        case 3:
            fld = cur->flags;
            if (((int)(s8)fld >> 7) & 1)
                a = self->slots[cur->a] & 0xff;
            else
                a = *(u8 *)(self->p288 + cur->a);
            if ((s8)a != 0)
                (*(void (**)(u32, int))(cur + 2))(self->p288 + cur->b, -1);
            out->action += 0xc;
            break;
        case 4:
            fld = cur->flags;
            if (((int)(s8)fld >> 7) & 1)
                a = self->slots[cur->a];
            else
                a = *(u32 *)(self->p288 + cur->a);
            (*(void (**)(u32))(cur + 1))(a);
            out->action += 8;
            break;
        case 5:
            a = self->p288 + cur->a;
            n = (u16)cur->b;
            stride = (u16)cur->c;
            a += n * stride;
            for (i = n; i > 0; i--) {
                a -= stride;
                (*(void (**)(u32, int))(cur + 2))(a, -1);
            }
            out->action += 0xc;
            break;
        case 6:
            fld = cur->flags;
            if (((int)(s8)fld >> 7) & 1)
                a = self->slots[cur->a];
            else
                a = *(u32 *)(self->p288 + cur->a);
            (*(void (**)(u32, int))(cur + 2))(a + cur->x8, 0);
            out->action += 0xc;
            break;
        case 7:
            fld = cur->flags;
            if (((int)(s8)fld >> 7) & 1)
                a = self->slots[cur->a];
            else
                a = *(u32 *)(self->p288 + cur->a);
            (*(void (**)(u32, int))(cur + 2))(a + cur->x8, -1);
            out->action += 0xc;
            break;
        case 8:
            fld = cur->flags;
            if ((fld >> 3) & 1)
                a = self->slots[cur->b];
            else
                a = *(u32 *)(self->p288 + cur->b);
            if ((fld >> 6) & 1)
                n = (s16)self->slots[cur->a];
            else
                n = *(s16 *)(self->p288 + cur->a);
            if (n != 0)
                (*(void (**)(u32, int))(cur + 3))(a + cur->x8, 0);
            out->action += 0x10;
            break;
        case 9:
            fld = cur->flags;
            if (((int)(s8)fld >> 7) & 1)
                a = self->slots[cur->a];
            else
                a = *(u32 *)(self->p288 + cur->a);
            n = cur->x8;
            stride = cur->xc;
            a = a + cur->b + n * stride;
            for (i = n; i > 0; i--) {
                a -= stride;
                (*(void (**)(u32, int))(cur + 4))(a, -1);
            }
            out->action += 0x14;
            break;
        case 10:
            fld = cur->flags;
            if (((int)(s8)fld >> 7) & 1)
                a = self->slots[cur->a];
            else
                a = *(u32 *)(self->p288 + cur->a);
            (*(void (**)(u32))(cur + 1))(a);
            out->action += 8;
            break;
        case 11:
            fld = cur->flags;
            if ((fld >> 3) & 1)
                a = self->slots[cur->b];
            else
                a = *(u32 *)(self->p288 + cur->b);
            if ((fld >> 6) & 1)
                n = (s8)self->slots[cur->a];
            else
                n = *(s8 *)(self->p288 + cur->a);
            if ((s8)n != 0)
                (*(void (**)(u32))(cur + 2))(a);
            out->action += 0xc;
            break;
        case 12:
            if (pc != (u32)cur)
                out->action = (u32)(cur + 3);
            continue;
        case 13:
            if (pc != (u32)cur)
                out->action = (u32)(cur + 4);
            continue;
        case 14:
            a = self->p288 + cur->a;
            fld = *(u32 *)(a + 8);
            if (fld != 0) {
                n = *(u32 *)a;
                if (self->p298 == (u32)n)
                    self->p29c = fld;
                else
                    (*(void (**)(u32, int))fld)(n, -1);
            }
            out->action += 4;
            continue;
        case 15:
            if (pc != (u32)cur)
                out->action = (u32)(cur + 3 + (u16)cur->a * 4);
            continue;
        case 16:
            if (pc != (u32)cur)
                out->action = (u32)(cur + 4);
            continue;
        }
        if (op & 0x80) {
            self->pad_280[0] = 0;
            continue;
        }
        return;
    }
}
