// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801CF2DC(void)
{
    return 0x1;
}

extern unsigned char *lbl_8055797C[2];
int fn_801CF2E4(int *self)
{
    unsigned int value = *(unsigned short *)(lbl_8055797C[1] + 0x1e0);
    int valid = 0;
    if (self[0] == 3 && self[1] != 0) {
        valid = 1;
    }
    if (valid && ((int *)self[1])[0] == 0) {
        ((int *)self[1])[1] = value;
    }
    return 1;
}

