extern "C" {
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
extern char lbl_80479F08[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
float fn_8027989C(char *self, int index)
{
    int valid = 0;

    if (index >= 0 && index < 3) {
        valid = 1;
    }
    if (!valid) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479F08, 43, lbl_80479F08 + 0x14, index, 0, 3);
    }
    return ((float *)(self + 0x30))[index];
}

}
