#include "string.h"
#include "stdio.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned short f[0x100];
} Buf;

extern char lbl_80482B64[];
void fn_802B480C(void *, void *, void *);
void fn_802B3914(void *, void *, void *);
void fn_802B3F18(void *, void *, void *, unsigned short);
int fn_8019BAA0(void);
void *fn_8019B69C(int);
#pragma use_lmw_stmw on
void fn_802B3458(unsigned char *self, unsigned char *in, unsigned char *out, unsigned int idx)
{
    unsigned char pad[0x7c];
    unsigned char buf[0x120];
    unsigned char *slot;
    int i;

    slot = self + idx * 0x1b8;
    memset(out, 0, 0x18);
    if (idx >= 0x28)
        idx = 0;
    if (*(unsigned short *)in >= 5)
        *(unsigned short *)in = 0;
    memset(pad, 0, 0x7c);
    fn_802B480C(*(void **)(self + 0x48c4), pad, in);
    *(int *)out = idx + 0x3e8;
    sprintf((char *)slot, lbl_80482B64, *(unsigned int *)(pad + 0));
    fn_802B3914(self, slot, pad);
    slot[0xff] = 0;
    *(unsigned char **)(out + 4) = slot;
    *(unsigned char **)(out + 8) = self + 0x44c0;
    fn_8019BAA0();
    *(void **)(out + 0xc) = fn_8019B69C(0x116);
    fn_802B3F18(self, slot + 0x100, buf, *(unsigned short *)in);
    *(unsigned char **)(out + 0x10) = slot + 0x100;
    switch (*(unsigned short *)(in + 2)) {
    case 0:
        *(unsigned short *)(buf + 0xec) = *(unsigned short *)(buf + 0xc8) = *(unsigned short *)(buf + 0x5c);
        break;
    case 1:
        *(unsigned short *)(buf + 0xec) = *(unsigned short *)(buf + 0xc8) = *(unsigned short *)(buf + 0x70);
        break;
    }
    buf[0x111] = buf[0x4a];
    for (i = 0; i < 12; i++)
        *(unsigned short *)(slot + 0x120 + i * 2) = *(unsigned short *)(buf + 0x88 + i * 2);
    *(unsigned char *)(slot + 0x1a8) = buf[0x110];
    *(unsigned char *)(slot + 0x1a9) = buf[0x4a];
    for (i = 0; i < 7; i++)
        *(unsigned short *)(slot + 0x1aa + i * 2) = *(unsigned short *)(buf + 0x112 + i * 2);
    *(unsigned char *)(slot + 0x1b6) = buf[0x11e];
    *(unsigned char *)(slot + 0x1b7) = buf[0x11f];
    *(unsigned char **)(out + 0x14) = slot + 0x120;
}
