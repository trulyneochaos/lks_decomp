// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8048B678[];
extern char lbl_80498D7C[];
extern char lbl_80498D54[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);

void fn_8030FF94(int *self, float x, float y, float z)
{
    if (self[0] == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B678, 0x80, lbl_8048B678 + 0x35);
    }
    if (self[0] == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498D7C, 0x8c, lbl_80498D54);
    }
    {
        int *p = (int *)self[0];
        *(float *)(p + 0x1d) = x;
        *(float *)(p + 0x1e) = y;
        *(float *)(p + 0x1f) = z;
        p[0x1c] &= ~0x8;
    }
}
