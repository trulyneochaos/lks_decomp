// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

typedef unsigned char u8;
typedef unsigned int u32;
extern u8 lbl_804DB440[];
extern void DCInvalidateRange(void *p, u32 len);
#pragma use_lmw_stmw on
int fn_800F8FC8(void *p)
{
    u8 *volatile b;
    u32 t, a, c, n, i, off;
    int ret;

    if (*(int *)(lbl_804DB440 + 0xA0) == 0)
        goto fail;
    if (lbl_804DB440[0xA4] != 0)
        goto fail;

    if (*(int *)(lbl_804DB440 + 0xB0) != 0) {
        *(u32 *)(lbl_804DB440 + 0xB4) = (u32)p;
        off = (u32)p + *(u32 *)(lbl_804DB440 + 0x58);
    } else {
        *(u32 *)(lbl_804DB440 + 0x100) = (u32)p;
        off = (u32)p + ((*(u32 *)(lbl_804DB440 + 0x44) + 0x1F) & ~0x1F);
        *(u32 *)(lbl_804DB440 + 0x10C) = off;
        off += (*(u32 *)(lbl_804DB440 + 0x44) + 0x1F) & ~0x1F;
        *(u32 *)(lbl_804DB440 + 0x118) = off;
        off += (*(u32 *)(lbl_804DB440 + 0x44) + 0x1F) & ~0x1F;
        *(u32 *)(lbl_804DB440 + 0x124) = off;
        off += (*(u32 *)(lbl_804DB440 + 0x44) + 0x1F) & ~0x1F;
        *(u32 *)(lbl_804DB440 + 0x130) = off;
        off += (*(u32 *)(lbl_804DB440 + 0x44) + 0x1F) & ~0x1F;
        *(u32 *)(lbl_804DB440 + 0x13C) = off;
        off += (*(u32 *)(lbl_804DB440 + 0x44) + 0x1F) & ~0x1F;
        *(u32 *)(lbl_804DB440 + 0x148) = off;
        off += (*(u32 *)(lbl_804DB440 + 0x44) + 0x1F) & ~0x1F;
        *(u32 *)(lbl_804DB440 + 0x154) = off;
        off += (*(u32 *)(lbl_804DB440 + 0x44) + 0x1F) & ~0x1F;
        *(u32 *)(lbl_804DB440 + 0x160) = off;
        off += (*(u32 *)(lbl_804DB440 + 0x44) + 0x1F) & ~0x1F;
        *(u32 *)(lbl_804DB440 + 0x16C) = off;
        off += (*(u32 *)(lbl_804DB440 + 0x44) + 0x1F) & ~0x1F;
    }

    a = *(u32 *)(lbl_804DB440 + 0x80) * *(u32 *)(lbl_804DB440 + 0x84);
    t = (a + 0x1F) & ~0x1F;
    c = ((a >> 2) + 0x1F) & ~0x1F;
    for (i = 0; i < 3; i++) {
        *(u32 *)(lbl_804DB440 + 0x178 + i * 0x10) = off;
        DCInvalidateRange((void *)off, t);
        off += t;
        *(u32 *)(lbl_804DB440 + 0x17C + i * 0x10) = off;
        DCInvalidateRange((void *)off, c);
        off += c;
    }

    if (lbl_804DB440[0xA7] != 0) {
        n = (*(u32 *)(lbl_804DB440 + 0x48) * 4 + 0x1F) & ~0x1F;
        *(u32 *)(lbl_804DB440 + 0x1A8) = off;
        *(u32 *)(lbl_804DB440 + 0x1AC) = off;
        *(u32 *)(lbl_804DB440 + 0x1B0) = 0;
        off += n;
        *(u32 *)(lbl_804DB440 + 0x1B4) = off;
        *(u32 *)(lbl_804DB440 + 0x1B8) = off;
        *(u32 *)(lbl_804DB440 + 0x1BC) = 0;
        off += n;
        *(u32 *)(lbl_804DB440 + 0x1C0) = off;
        *(u32 *)(lbl_804DB440 + 0x1C4) = off;
        *(u32 *)(lbl_804DB440 + 0x1C8) = 0;
        off += n;
        *(u32 *)(lbl_804DB440 + 0x1CC) = off;
        *(u32 *)(lbl_804DB440 + 0x1D0) = off;
        *(u32 *)(lbl_804DB440 + 0x1D4) = 0;
        off += n;
        *(u32 *)(lbl_804DB440 + 0x1D8) = off;
        *(u32 *)(lbl_804DB440 + 0x1DC) = off;
        *(u32 *)(lbl_804DB440 + 0x1E0) = 0;
        off += n;
        *(u32 *)(lbl_804DB440 + 0x1E4) = off;
        *(u32 *)(lbl_804DB440 + 0x1E8) = off;
        *(u32 *)(lbl_804DB440 + 0x1EC) = 0;
        off += n;
        *(u32 *)(lbl_804DB440 + 0x9C) = off;
    }
    ret = 1;
    goto done;
fail:
    ret = 0;
done:
    return ret;
}
