// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80089CB8(void* p);
extern int fn_8008A09C(void* p);
void fn_800591A4(void* self, float* dst)
{
    unsigned char* p = self;
    int mode = *(int*)(p + 0xa0);
    float* src = (float*)(p + 0x54);

    if (mode == 0) {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
    } else if (mode == 1) {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
    }
}

int fn_800591F0(void* self)
{
    return fn_8008A09C(*(void**)((unsigned char*)self + 0x9c));
}

int fn_80059244(void* self)
{
    return fn_80089CB8(*(void**)((unsigned char*)self + 0x9c));
}

extern void fn_80089B08(void* p);
void fn_80059278(void* self)
{
    void* p = *(void**)((unsigned char*)self + 0x9c);

    if (p != 0) {
        fn_80089B08(p);
    }
}

