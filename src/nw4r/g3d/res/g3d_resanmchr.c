#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void PSMTXIdentity(void *);
extern const float lbl_8055E548;

void fn_8032AD00(void *obj)
{
    unsigned char *data = obj;

    *(float *)(data + 4) = lbl_8055E548;
    *(float *)(data + 8) = lbl_8055E548;
    *(float *)(data + 0xc) = lbl_8055E548;
    PSMTXIdentity(data + 0x1c);
}
#pragma pop
#pragma push
extern const void *fn_8032AB14(float *, const void *, const void *, float);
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
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const float lbl_8055E548;
extern const float lbl_8055E530;
extern void fn_80329FF8(void* a, void* b, void* c, void* d, void* e);

void fn_8032ADA4(char* self, void* arg, char* value)
{
    float initial = lbl_8055E548;
    *(float*)(self + 4) = initial;
    *(float*)(self + 8) = initial;
    *(float*)(self + 0xc) = initial;
    fn_80329FF8(self + 0x1c, self + 0x10, arg, value, value + 8);
    *(unsigned int*)self |= 0x80000000;
    initial = lbl_8055E530;
    *(float*)(self + 0x28) = initial;
    *(float*)(self + 0x38) = initial;
    *(float*)(self + 0x48) = initial;
}
#pragma pop
#pragma push
/* (duplicate declaration removed when merging pieces) */
void fn_8032AE10(char *p, int unused, char *q) {
    fn_80328FA0(p + 4, q, q + 8);
    PSMTXIdentity(p + 0x1c);
}
#pragma pop
