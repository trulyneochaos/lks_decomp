// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
extern void fn_80342980(void *, void *);
extern const float lbl_8055E804;
void fn_803433D0(char *p, int arg) {
    char *entry;
    unsigned int i;

    entry = *(char **)(p + 4);
    if (entry != 0) {
        *(int *)(p + 0x44) = 0;
        *(int *)(p + 0x84) = 1;
        *(int *)(p + 0x40) = arg;
        *(float *)(p + 0x68) = lbl_8055E804;
        i = 0;
        while (i < *(unsigned int *)(p + 8)) {
            fn_80342980(p, entry);
            i++;
            entry += 0x50;
        }
    }
}
