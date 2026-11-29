// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short fn_8014D68C(void*, unsigned int);
int fn_800506B8(void **p, unsigned int index) {
    void *group;
    if (index >= 4)
        return -1;
    group = p[4];
    if (group == 0)
        return -1;
    return fn_8014D68C(group, index);
}
