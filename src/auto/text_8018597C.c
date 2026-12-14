// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8018597C(void *self, int idx, int *out, int *out2) {
    switch (idx) {
    case 0:
        if (out) {
            *out = *(int *)((char *)self + 4);
        }
        if (out2) {
            *out2 = 0x100;
        }
        break;
    case 1:
        if (out) {
            *out = *(int *)((char *)self + 8);
        }
        if (out2) {
            *out2 = 0x40;
        }
        break;
    default:
        return 0;
    }
    return 1;
}
