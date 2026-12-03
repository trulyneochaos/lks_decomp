// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8004BDB4();
int fn_8023ADE8(char *self, int id, int a, float *out)
{
    int i;
    short *p;
    int n;

    if (*(short *)(self + 0x24) == id) {
        fn_8004BDB4(a, self + 0x28);
        *out = *(float *)(self + 0x34);
        return 1;
    }
    if (*(short *)(self + 0x38) == id) {
        fn_8004BDB4(a, self + 0x3c);
        *out = *(float *)(self + 0x48);
        return 1;
    }
    n = *(int *)(self + 0x18c);
    p = (short *)(self + 0x4c);
    for (i = 0; i < n; i++) {
        if (*p == id) {
            fn_8004BDB4(a, p + 2);
            *out = *(float *)(p + 8);
            return 1;
        }
        p += 10;
    }
    return 0;
}
