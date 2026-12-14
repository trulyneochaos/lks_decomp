// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_80328FA0(void *, const void *, const void *);
char *fn_80329FF8(void *, void *, int, const void *, char *, float);
void fn_8032AB14(float *, const void *, char *, float);
#pragma optimize_for_size on
void fn_8032B01C(void *self, int arg, const void *data, float frame)
{
    char *p = self;
    char *q;
    float scale[3];
    q = fn_80328FA0(p + 4, data, (const char *)data + 8);
    q = fn_80329FF8(p + 0x1c, p + 0x10, arg, data, q, frame);
    fn_8032AB14(scale, data, q, frame);
    *(unsigned *)p |= 0x80000000;
    *(float *)(p + 0x28) = scale[0];
    *(float *)(p + 0x38) = scale[1];
    *(float *)(p + 0x48) = scale[2];
}
