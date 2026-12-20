// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern char lbl_8047DB90[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma global_optimizer off
float fn_802909AC(void *self, int index)
{
    int valid = 0;
    if (index >= 0 && index < 4) {
        valid = 1;
    }
    if (!valid) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047DB90, 0xe6, lbl_8047DB90 + 0x39, index, 0, 4);
    }
    return ((float *)((char *)self + 0x3c))[index];
}
#pragma global_optimizer reset
} // extern "C"
