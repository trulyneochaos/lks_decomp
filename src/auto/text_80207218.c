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
    if (a->unk0 == 3 && a->unk4 != 0) {
        return 1;
    }
    return 0;
}
