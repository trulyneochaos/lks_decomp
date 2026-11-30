typedef struct {
    int unk0;
    int unk4;
    int unk8;
} Unk800B9D94;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_800ED600(void);
int fn_800F1D5C(void *table, int *v);
int fn_800B9D94(int unused, Unk800B9D94 *b)
{
    void *r = fn_800ED600();
    Unk800B9D94 local;

    if (r != 0) {
        local.unk0 = b->unk0;
        local.unk4 = b->unk4;
        local.unk8 = b->unk8;
        return fn_800F1D5C(r, &local.unk0);
    }
    return 0;
}
