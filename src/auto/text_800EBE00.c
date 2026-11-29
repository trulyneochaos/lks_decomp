// Code of main that had no source file yet: decomp.wtf gave it this one.
typedef struct VT { char pad[0x2c]; void (*f)(void*); } VT;
typedef struct Obj { VT* vt; char pad[0x210]; unsigned flags; } Obj;
// split_file divides it into the game's real files (file_status shows its range).

void fn_800EBE00(int* p)
{
    if ((p[0x85] & 0x280000) == 0) {
        (*(void (**)(int*))(*p + 0x2c))(p);
        p[0x85] |= 0x200000;
    }
}
