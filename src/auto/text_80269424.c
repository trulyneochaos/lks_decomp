// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Unk80269424_Inner { int unk0; int unk4; } Unk80269424_Inner;
typedef struct Unk80269424 { int type; Unk80269424_Inner* ptr; } Unk80269424;

char* fn_80122A28(Unk80269424* a, int b, int c);
int fn_800ECBEC(char* p);
int fn_80269424(Unk80269424* a, int b) {
    char* obj = fn_80122A28(a, b, 2);
    int r;
    int ok;
    if (obj != 0) {
        obj -= 0xc;
    }
    if (obj == 0) {
        return 0;
    }
    r = fn_800ECBEC(obj + 0xc);
    ok = 0;
    if (a->type == 3 && a->ptr != 0) {
        ok = 1;
    }
    if (ok && a->ptr->unk0 == 0) {
        a->ptr->unk4 = r;
    }
    return 1;
}
