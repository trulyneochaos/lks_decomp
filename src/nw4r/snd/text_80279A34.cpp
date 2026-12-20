extern "C" {
#pragma global_optimizer off
extern char lbl_80479F08[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

float fn_80279A34(char *self, int index)
{
    int valid = 0;

    if (index >= 0 && index < 4) {
        valid = 1;
    }
    if (!valid) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479F08, 68, lbl_80479F08 + 0x4b, index, 0, 4);
    }
    return ((float *)(self + 0x4c))[index];
}

}
