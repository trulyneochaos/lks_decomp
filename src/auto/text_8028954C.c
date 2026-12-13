// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047CC80[];
extern float lbl_8055D0C8;
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_8028954C(unsigned char *p, float value)
{
    float min = lbl_8055D0C8;
    (void)((value > min) || (Panic__Q24nw4r2dbFPCciPCce(lbl_8047CC80, 0x4e, lbl_8047CC80 + 0x18), 0));
    *(float *)(p + 0x48) = value;
}
