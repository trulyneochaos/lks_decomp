// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
extern void fn_80342980(void *, void *);
extern const float lbl_8055E7BC;
void fn_803434B8(char *p, int arg, float f1, float f2) {
    char *entry;
    unsigned int i;
    float f0;

    entry = *(char **)(p + 4);
    if (entry != 0) {
        *(int *)(p + 0x44) = 1;
        *(int *)(p + 0x40) = arg;
        *(float *)(p + 0x6c) = f1;
        *(float *)(p + 0x2c) = f2;
        f0 = f2 * lbl_8055E7BC + f1;
        *(float *)(p + 0x1c) = f0;
        i = 0;
        while (i < *(unsigned int *)(p + 8)) {
            fn_80342980(p, entry);
            i++;
            entry += 0x50;
        }
    }
}
