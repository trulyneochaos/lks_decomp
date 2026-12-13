// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern char lbl_8048DE18[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_803343CC(int *p, unsigned char v)
{
    if (*p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x2e9, lbl_8048DE18 + 0xf);
    }
    if (*p != 0) {
        *(unsigned char *)(*p + 2) = v;
    }
}
