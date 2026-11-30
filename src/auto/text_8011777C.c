// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8011777C(char *self, int i) {
    char *p = *(char **)(self + i * 4 + 0x940);
    if (p == 0) return;
    p[6] = 0;
}

void fn_8011779C(char *self, int i, const unsigned int *src) {
    unsigned int *p = *(unsigned int **)(self + i * 4 + 0x940);
    p[5] = src[0]; p[6] = src[1]; p[7] = src[2]; p[8] = src[3];
    p[9] = src[4]; p[10] = src[5]; p[11] = src[6]; p[12] = src[7];
    p[13] = src[8]; p[14] = src[9]; p[15] = src[10]; p[16] = src[11];
}

int fn_8011780C(char *self, int i) { return *(int *)(self + i * 4 + 0x940) + 0x14; }

void fn_80117820(char *self, int i, float *src) {
    float b, c;
    float *p;
    b = src[1];
    p = *(float **)(self + i * 4 + 0x940);
    c = src[2];
    p[2] = src[0];
    p[3] = b;
    p[4] = c;
}

void *fn_80117848(void *self, int idx)
{
    return (char *)((void **)((char *)self + 0x940))[idx] + 8;
}

