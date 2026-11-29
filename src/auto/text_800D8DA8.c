// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049B52C[];
extern float lbl_80559BA8;
void fn_800D866C(void*);
void* fn_800D8DA8(void** p)
{
    float z;
    fn_800D866C(p);
    z = lbl_80559BA8;
    *p = lbl_8049B52C;
    *(char*)((char*)p + 0x20) = 0;
    *(float*)((char*)p + 0x40) = z;
    *(float*)((char*)p + 0x3c) = z;
    *(float*)((char*)p + 0x38) = z;
    return p;
}
