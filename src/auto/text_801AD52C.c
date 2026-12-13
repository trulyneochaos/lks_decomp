// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void PSMTXTrans(void* self, float f1, float f2, float f3);
void PSMTXScale(void* self, float f1, float f2, float f3);
void fn_801AD52C(void* self, float f1, float f2, float f3)
{
    PSMTXTrans(self, f1, f2, f3);
}

void fn_801AD530(unsigned char* self, float f1, float f2, float f3)
{
    PSMTXScale(self + 0x30, f1, f2, f3);
}

unsigned char* fn_801AD538(unsigned char* self)
{
    return self + 0x90;
}

