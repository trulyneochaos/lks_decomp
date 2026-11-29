typedef struct {
    char unk_0x0[0x20];
    void *unk_0x20;
} Unk8036C564;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8036EA50(void *, Unk8036C564 *);
int fn_803739B8(Unk8036C564 *obj)
{
    return fn_8036EA50(obj->unk_0x20, obj);
}

void fn_803739C4(void) {
}

