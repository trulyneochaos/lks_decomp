// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048BCA0[];
void *fn_80317790(void)
{
    return lbl_8048BCA0;
}

int fn_8031779C(int *p, int f) {
    if (p[0] != 0 && p[2] != 0) {
        if (f != 0) {
            unsigned int *t = *(unsigned int **)(p[0] + 0x144);
            t[p[1]] |= 1;
        }
        return p[2];
    }
    return 0;
}

int fn_803177E4(int *p, int flag)
{
    if (p[0] != 0 && p[4] != 0) {
        if (flag != 0) {
            unsigned int *t = *(unsigned int **)(p[0] + 0x144);
            t[p[1]] |= 4;
        }
        return p[4];
    }
    return 0;
}

int fn_8031782C(int *p, int flag)
{
    if (p[0] != 0 && p[5] != 0) {
        if (flag != 0) {
            unsigned int *t = *(unsigned int **)(p[0] + 0x144);
            t[p[1]] |= 8;
        }
        return p[5];
    }
    return 0;
}

int fn_80317874(int *p, int flag)
{
    if (p[0] != 0 && p[6] != 0) {
        if (flag != 0) {
            unsigned int *t = *(unsigned int **)(p[0] + 0x144);
            t[p[1]] |= 0x10;
        }
        return p[6];
    }
    return 0;
}

int fn_803178BC(int *p, int flag)
{
    if (p[0] != 0 && p[7] != 0) {
        if (flag != 0) {
            unsigned int *t = *(unsigned int **)(p[0] + 0x144);
            t[p[1]] |= 0x20;
        }
        return p[7];
    }
    return 0;
}

int fn_80317904(int *p, int flag)
{
    if (p[0] != 0 && p[8] != 0) {
        if (flag != 0) {
            unsigned int *t = *(unsigned int **)(p[0] + 0x144);
            t[p[1]] |= 0x80;
        }
        return p[8];
    }
    return 0;
}

int fn_8031794C(int *p, int f) {
    if (p[0] != 0 && p[9] != 0) {
        if (f != 0) {
            unsigned int *t = *(unsigned int **)(p[0] + 0x144);
            t[p[1]] |= 0x100;
        }
        return p[9];
    }
    return 0;
}

int fn_80317994(int *p, int f) {
    if (p[0] != 0 && p[11] != 0) {
        if (f != 0) {
            unsigned int *t = *(unsigned int **)(p[0] + 0x144);
            t[p[1]] |= 0x400;
        }
        return p[11];
    }
    return 0;
}

int fn_803179DC(int *p, int f) {
    if (p[0] != 0 && p[12] != 0) {
        if (f != 0) {
            unsigned int *t = *(unsigned int **)(p[0] + 0x144);
            t[p[1]] |= 0x800;
        }
        return p[12];
    }
    return 0;
}

