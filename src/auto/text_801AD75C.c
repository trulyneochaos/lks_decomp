// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void PSMTXScale(void* self, float f1, float f2, float f3);
void PSMTXTrans(void* self, float f1, float f2, float f3);
void fn_801AD75C(void* self, float f1, float f2, float f3)
{
    PSMTXTrans(self, f1, f2, f3);
}

void fn_801AD760(void* self, float* v)
{
    PSMTXTrans(self, v[0], v[1], v[2]);
}

void fn_801AD770(unsigned char* self, float f1, float f2, float f3)
{
    PSMTXScale(self + 0x30, f1, f2, f3);
}

void fn_801AD778(unsigned char* self, float* v)
{
    PSMTXScale(self + 0x30, v[0], v[1], v[2]);
}

