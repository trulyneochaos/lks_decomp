// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047CC80[];
extern float lbl_8055D0C8;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_80289618(unsigned char *p, float value)
{
    if (value <= lbl_8055D0C8) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CC80, 0x5a, lbl_8047CC80 + 0x72);
    }
    *(float *)(p + 0x50) = value;
}
