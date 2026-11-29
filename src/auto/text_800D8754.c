// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct VT { void* pad[8]; int (*f20)(void*); } VT;
typedef struct Obj { VT* vt; char pad[0x20]; unsigned char flag; } Obj;

int fn_800D8754(void* self)
{
    void** vt = *(void***)self;
    if (((int (*)(void*))vt[8])(self) == 0x2c5) {
        ((unsigned char*)self)[0x24] = 1;
    }
    return 0;
}

