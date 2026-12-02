// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802BDA9C(void *, int, int, float);
extern char *fn_802BD82C(char *, int);
#pragma optimize_for_size on
int fn_802BD8C8(char *self, int idx, int arg) {
    char *n = fn_802BD82C(self, idx);
    if (n == 0) {
        return 0;
    }
    for (; n != 0; n = *(char **)(n + 0xc)) {
        if (fn_802BDA9C(self, arg, *(short *)n, *(float *)(n + 4)) == 0) {
            return 0;
        }
    }
    return 1;
}
#pragma optimize_for_size reset
