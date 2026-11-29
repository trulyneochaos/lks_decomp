// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049B580[];
extern float lbl_80559BA8;
extern short lbl_8055AA38;
void fn_800D866C(void*);
struct S { void *vt; char pad[0x1c]; short a; char b; char pad2[9]; float c, d, e; };

void* fn_800D8AE8(void** p)
{
    float z;
    short s;
    fn_800D866C(p);
    z = lbl_80559BA8;
    s = lbl_8055AA38;
    *p = lbl_8049B580;
    *(short*)((char*)p + 0x20) = s;
    *(char*)((char*)p + 0x22) = 0;
    *(float*)((char*)p + 0x34) = z;
    *(float*)((char*)p + 0x30) = z;
    *(float*)((char*)p + 0x2c) = z;
    return p;
}
