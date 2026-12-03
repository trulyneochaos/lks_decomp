// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk80268DB0Inner {
    int unk0;
    int unk4;
} Unk80268DB0Inner;

typedef struct Unk80268DB0 {
    int type;
    Unk80268DB0Inner* ptr;
} Unk80268DB0;

void* fn_80122A28();
int fn_8034617C();

int fn_80268DB0(Unk80268DB0* a, int b) {
    char* obj = fn_80122A28(a, b, 2);
    int r;
    int ok;
    if (obj != 0) {
        obj -= 0xc;
    }
    if (obj == 0) {
        return 0;
    }
    r = fn_8034617C(obj + 0x370);
    ok = 0;
    if (a->type == 3 && a->ptr != 0) {
        ok = 1;
    }
    if (ok && a->ptr->unk0 == 0) {
        a->ptr->unk4 = r;
    }
    return 1;
}
