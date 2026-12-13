// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049850D[];
extern char lbl_804984ED[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_800FB6C4(unsigned int **self, int enabled)
{
    unsigned int *data;
    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049850D, 0xaf, lbl_804984ED);
    data = *self;
    if (data != 0) {
        if (enabled)
            data[5] |= 0x100;
        else
            data[5] &= ~0x100u;
    }
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
