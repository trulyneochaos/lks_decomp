// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8011777C(char *self, int i) {
    char *p = *(char **)(self + i * 4 + 0x940);
    if (p == 0) return;
    p[6] = 0;
}

int fn_8011780C(char *self, int i) { return *(int *)(self + i * 4 + 0x940) + 0x14; }

void *fn_80117848(void *self, int idx)
{
    return (char *)((void **)((char *)self + 0x940))[idx] + 8;
}

