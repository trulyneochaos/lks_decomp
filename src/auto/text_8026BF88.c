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

int fn_800AEE70(void);
int fn_800B3E78(int, int);
int fn_80230F94(void* p);
int fn_8034616C(void* p);
int fn_8026BF88(UnkArg* arg) {
    int found;
    unsigned int i;
    char* obj;
    int ok;

    found = 0;
    i = 0;
    do {
        obj = (char*)fn_800B3E78(fn_800AEE70(), i);
        if (obj != 0) {
            if ((unsigned short)(fn_80230F94(obj + 0x360) + 0x10000 - 0x1770) <= 3) {
                if ((unsigned short)fn_8034616C(obj + 0x370) != 0xc) {
                    found++;
                }
            }
        }
        i++;
    } while (i < 0x40);
    ok = 0;
    if (arg->unk0 == 3 && arg->unk4 != 0) {
        ok = 1;
    }
    if (ok != 0) {
        if (arg->unk4->unk0 == 0) {
            arg->unk4->unk4 = found;
        }
    }
    return 1;
}
