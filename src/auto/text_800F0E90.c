// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int unk0;
    void *unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
} T;

extern char lbl_8049BD4C[];
void fn_800F0F2C(void *a);
void * fn_800F0E90(void *p) {
    *(void **)((char *)p + 4) = lbl_8049BD4C;
    fn_800F0F2C((char *)p + 4);
    return p;
}
