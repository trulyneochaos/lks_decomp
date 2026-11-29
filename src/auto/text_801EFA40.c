#pragma optimize_for_size on

typedef struct Vtbl_801EFA40 { char pad[0x20]; int (*fn)(void*); } Vtbl_801EFA40;
typedef struct Obj_801EFA40 { Vtbl_801EFA40* vtbl; } Obj_801EFA40;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801EFA40(char* self, char* out)
{
    int (*fn)(char*) = *(int (**)(char*))(*(char**)self + 0x20);
    int result = fn(self);
    if (result == 0x7a) {
        char state = 1;
        int ret = 1;
        *out = state;
        return ret;
    }
    return 0;
}
