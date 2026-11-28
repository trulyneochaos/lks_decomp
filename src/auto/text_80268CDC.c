typedef struct {
    int unk0;
    int unk4;
} UnkTarget;
typedef struct {
    int unk0;
    UnkTarget* unk4;
} UnkArg;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_80122A28(void* a, int b, int c);
unsigned short fn_80346174(void* p);
int fn_80268CDC(UnkArg* arg, int b) {
    int val;
    int ok;
    char* obj = (char*)fn_80122A28(arg, b, 2);
    if (obj != 0) {
        obj -= 0xc;
    }
    if (obj == 0) {
        return 0;
    }
    val = fn_80346174(obj + 0x370);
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
