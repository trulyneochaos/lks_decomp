// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80479218[];
extern int fn_80090AD4(void *, int);
char *fn_802719D0(void *a) {
    char *p = lbl_80479218;
    char *r = 0;
    unsigned int i;
    for (i = 0; i < 0xaa; i++) {
        if (fn_80090AD4(a, *(int *)(p + 4)) == 0) { r = p; break; }
        p += 0xc;
    }
    return r;
}
