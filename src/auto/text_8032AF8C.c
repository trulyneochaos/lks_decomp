// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void PSMTXIdentity(void *);
extern void *fn_80328FA0(void *, const void *, const void *);
extern void fn_8032AB14(float *, const void *, const void *, float);
#pragma push
#pragma optimize_for_size on
void fn_8032AF8C(void *self, int unused, const void *data, float frame)
{
    char *p = self;
    char *q;
    float scale[3];
    q = fn_80328FA0(p + 4, data, (const char *)data + 8);
    PSMTXIdentity(p + 0x1c);
    fn_8032AB14(scale, data, q, frame);
    *(float *)(p + 0x28) = scale[0];
    *(float *)(p + 0x38) = scale[1];
    *(float *)(p + 0x48) = scale[2];
}
#pragma pop
