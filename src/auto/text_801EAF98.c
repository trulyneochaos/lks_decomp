// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char **lbl_80557778;
int fn_801EAF98(int *self)
{
    unsigned char *g = *lbl_80557778;
    unsigned int value = 0;
    int valid;

    if (g != 0) {
        value = *(unsigned char *)(g + 0x3a4);
    }
    valid = 0;
    if ((self[0] == 3) && (self[1] != 0)) {
        valid = 1;
    }
    if (valid) {
        int *q = (int *)self[1];
        if (q[0] == 0) {
            q[1] = value;
        }
    }
    return 1;
}

int fn_801EAFF4(int *self)
{
    unsigned char *g = *lbl_80557778;
    unsigned int value = 0;
    int valid;

    if (g != 0) {
        value = *(unsigned short *)(g + 0x3a6);
    }
    valid = 0;
    if ((self[0] == 3) && (self[1] != 0)) {
        valid = 1;
    }
    if (valid) {
        int *q = (int *)self[1];
        if (q[0] == 0) {
            q[1] = value;
        }
    }
    return 1;
}

