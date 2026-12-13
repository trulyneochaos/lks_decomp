typedef struct {
    char unk_0x0[0x20];
    void *unk_0x20;
} Unk8036C564;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8036EA50(void *, Unk8036C564 *);
int SendClosing__Q34nw4r2ef15ParticleManagerFv(Unk8036C564 *obj)
{
    return fn_8036EA50(obj->unk_0x20, obj);
}

void DestroyFunc__Q34nw4r2ef15ParticleManagerFv(void) {
}

