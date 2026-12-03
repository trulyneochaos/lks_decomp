typedef struct Unk80269424_Inner { int unk0; int unk4; } Unk80269424_Inner;
typedef struct Unk80269424 { int type; Unk80269424_Inner* ptr; } Unk80269424;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char* fn_80122A28(Unk80269424* a, int b, int c);
int fn_802ED91C(char* p);
int fn_80268E80(Unk80269424* a, int b) {
    char* obj = fn_80122A28(a, b, 2);
    int r;
    int ok;
    if (obj != 0) {
        obj -= 0xc;
    }
    if (obj == 0) {
        return 0;
    }
    r = fn_802ED91C(obj + 0x294);
    ok = 0;
    if (a->type == 3 && a->ptr != 0) {
        ok = 1;
    }
    if (ok && a->ptr->unk0 == 0) {
        a->ptr->unk4 = r;
    }
    return 1;
}
