// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "string.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u8 unk_0x0[0x30];
    void *unk_0x30;
    u8 unk_0x34[0xe30 - 0x34];
    u8 unk_0xe30[0x24 * 300];
} Mgr;

extern void fn_802B480C(void *, void *, void *);
extern int fn_802B6484(void *, u32, u32, void *, void *);

#pragma use_lmw_stmw on
#pragma optimize_for_size on

int fn_802B6388(Mgr *self, u32 a, u32 b)
{
    u8 buf[0x7c];
    int ok = 1;
    int i = 0;
    int off = 0;
    u32 n;

    for (n = 0; n < 300; n++) {
        u16 type;
        u16 id;
        int use = 0;

        type = *(u16 *)((char *)*(void **)self + off + 0x22);
        if (type == 3 || type == 1 || type == 2) {
            use = 1;
        }
        id = *(u16 *)((char *)*(void **)self + off + 0x20);
        if ((int)id < 1000) {
            use = 0;
        }
        if (use) {
            int d;
            memset(buf, 0, 0x7c);
            d = (id - 1000) * 0x24;
            fn_802B480C(self->unk_0x30, buf, (char *)*(void **)self + d + 0xe30);
            if (fn_802B6484(self, a, b, buf, (char *)*(void **)self + d + 0xe30) == 0) {
                ok = 0;
                break;
            }
        }
        off += 0xc;
    }
    return ok;
}
