// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800F3F64(void *entry);
extern void fn_800F37D4(void *entry);
extern void fn_800F39DC(void *entry);
extern void fn_800F3F60(void *entry);
void fn_802294D0(char *self, int id)
{
    unsigned char *entry = *(unsigned char **)(self + 8);
    int i;

    for (i = 0; i < *(int *)(self + 0xc); i++, entry += 0x68) {
        if (fn_800F3F64(entry) && entry[0x58] && id == *(int *)(entry + 0x54)) {
            fn_800F37D4(entry);
            fn_800F39DC(entry);
            fn_800F3F60(entry);
        }
    }
}
