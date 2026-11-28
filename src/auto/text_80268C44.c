// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int unk0;
    int unk4;
} UnkTarget;

typedef struct {
    int unk0;
    UnkTarget* unk4;
} UnkArg;

void* fn_80122A28(void* a, int b, int c);
unsigned short fn_8034616C(void* p);

static inline int UnkArg_IsType3(UnkArg* arg) {
    if (arg->unk0 == 3 && arg->unk4 != 0) {
        return 1;
    }
    return 0;
}

int fn_80268C44(UnkArg* arg, int b) {
    char* obj = (char*)fn_80122A28(arg, b, 2);
    unsigned short val;
    int ok;
    if (obj != 0) {
        obj -= 0xc;
    }
    if (obj == 0) {
        return 0;
    }
    val = fn_8034616C(obj + 0x370);
    ok = 0;
    if (arg->unk0 == 3 && arg->unk4 != 0) {
        ok = 1;
    }
    if (ok) {
        if (arg->unk4->unk0 == 0) {
            arg->unk4->unk4 = val;
        }
    }
    return 1;
}
