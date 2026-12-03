// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma global_optimizer off

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
int fn_80059AB4(void);
int fn_802A2274(u8 *self) {
    u32 mask;
    u8 *base;
    if (self[0x18] == 1) {
        if (*(s32 *)(self + 0x24) > 0) {
            if (--*(s32 *)(self + 0x24) == 0) {
                mask = *(u32 *)(self + 0x20);
                base = (u8 *)fn_80059AB4();
                *(u32 *)(base + 0x84) = *(u32 *)(base + 0x84) & ~mask;
                return 1;
            }
        }
    } else if (self[0x18] == 0) {
        mask = *(u32 *)(self + 0x20);
        base = (u8 *)fn_80059AB4();
        *(u32 *)(base + 0x84) = *(u32 *)(base + 0x84) | mask;
        self[0x18] = self[0x18] + 1;
    }
    return 2;
}
