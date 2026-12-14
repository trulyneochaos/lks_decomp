// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80487B64[];
extern const float lbl_8055E30C;
void fn_802F10B8(char *self);
int sprintf(char *dst, const char *fmt, ...);
int fn_802F26CC(char *p) {
    fn_802F10B8(p);
    *(float *)(p + 0xA0F0) = lbl_8055E30C;
    *(int *)(p + 0x80) = 7;
    sprintf(p + 0x84, lbl_80487B64 + 0x14A);
    return 1;
}
