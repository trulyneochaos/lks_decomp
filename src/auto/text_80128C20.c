// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8012EDDC(void *);
extern float fn_8007231C(void *);
extern const float lbl_8055A658;
extern const float lbl_8055A674;
void fn_80128C20(char *p)
{
    void *object = fn_8012EDDC(p);
    *(void **)(p + 0x28) = object;
    *(short *)(p + 0x24) = 30;
    *(float *)(p + 0x20) = lbl_8055A674 * (lbl_8055A658 - fn_8007231C(object));
}
