// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Unk80207218Inner {
    int unk0;
    int unk4;
} Unk80207218Inner;

typedef struct Unk80207218 {
    int unk0;
    Unk80207218Inner* unk4;
} Unk80207218;

static int fn_80207218_isValid(Unk80207218* a) {
    int ok = 0;
    if (a->unk0 == 3 && a->unk4 != 0) {
        ok = 1;
    }
    return ok;
}

char* fn_80122A28(Unk80207218* a, int b, int c);
unsigned short fn_8011553C(void* p);

int fn_80267D48(Unk80207218* a, int b) {
    char* p;
    int v;
    Unk80207218Inner* inner;

    p = fn_80122A28(a, b, 2);
    if (p != 0) {
        p -= 0xc;
    }
    if (p == 0) {
        return 0;
    }
    v = fn_8011553C(p);
    if (fn_80207218_isValid(a)) {
        inner = a->unk4;
        if (inner->unk0 == 0) {
            inner->unk4 = v;
        }
    }
    return 1;
}
