// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void PSMTXIdentity(void *);
extern const void *fn_8032AB14(float *, const void *, const void *, float);
extern const float lbl_8055E548;
void fn_8032AD18(void *self, int unused, const void *data, float frame)
{
    char *p = self;
    float scale[3];
    float initial = *(const volatile float *)&lbl_8055E548;
    *(float *)(p + 4) = initial;
    *(float *)(p + 8) = initial;
    *(float *)(p + 0xc) = initial;
    PSMTXIdentity(p + 0x1c);
    fn_8032AB14(scale, data, (const char *)data + 8, frame);
    *(float *)(p + 0x28) = scale[0];
    *(float *)(p + 0x38) = scale[1];
    *(float *)(p + 0x48) = scale[2];
}
