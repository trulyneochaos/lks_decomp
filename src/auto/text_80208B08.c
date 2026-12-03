// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_8020805C(void *, unsigned);
#pragma use_lmw_stmw on
int fn_80208B08(void *self, int key, int kind, int *out)
{
    int count = 0;
    unsigned i;
    for (i = 0; i < ((unsigned *)self)[1]; i++) {
        char *entry = fn_8020805C(self, i);
        if (*(short *)(entry + 0x16) == key &&
            (kind < 0 || (*(unsigned char *)(entry + 0x18) & 15) == kind) &&
            ((*(unsigned char *)(entry + 0x18) & 0xF0U) >> 4) < 10) {
            out[count++] = *(int *)(entry + 4);
        }
    }
    return count;
}
#pragma use_lmw_stmw reset
