// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047C5C4[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma global_optimizer off
void fn_80286374(char *self, int arg)
{
    int ok = 0;

    if (arg >= 0 && arg <= 0x10) {
        ok = 1;
    }
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047C5C4, 0x26, lbl_8047C5C4 + 0x11, arg, 0, 0x10);
    }
    *(char *)(self + 4) = arg;
}
#pragma global_optimizer reset
