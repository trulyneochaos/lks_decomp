// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef unsigned int u32;
typedef unsigned char u8;

extern const char lbl_8048DE18[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_80334770(u32 *self, int idx, u32 *outA, u8 *outB)
{
    u32 *p;

    if (*self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x38a, lbl_8048DE18 + 0xf);
    }
    if ((u32)(idx - 1) > 2) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x38e, lbl_8048DE18 + 0xf2);
    }
    p = (u32 *)*self;
    if (p != 0) {
        if (idx >= 1) {
            if (idx <= 3) {
                if (outA != 0) {
                    *outA = *(u8 *)(idx + (u32)p + 3);
                }
                if (outB != 0) {
                    *outB = *(u8 *)(idx + (u32)p + 7);
                }
            }
        }
    }
}
