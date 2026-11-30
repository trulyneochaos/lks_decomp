// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
void fn_80155BFC(char *self, int idx)
{
    int **p = (int **)(self + idx * 4 + 8);

    if (*(int **)(self + idx * 4 + 8) == 0)
        return;
    while (*p != 0) {
        if (p != 0 && *p != 0) {
            *(char *)((char *)*p + 0x3c) = 0;
            *p = *(int **)((char *)*p + 0x40);
        }
    }
}
#pragma optimize_for_size on
void fn_80155C50(char *self)
{
    char *base = self;
    int **p = (int **)(self + 8);
    int i;

    for (i = 0; i < 5; i++, base += 4, p++) {
        if (*(int **)(base + 8) != 0) {
            while (*(int **)(base + 8) != 0) {
                if (p != 0 && *p != 0) {
                    *(char *)((char *)*p + 0x3c) = 0;
                    *p = *(int **)((char *)*p + 0x40);
                }
            }
        }
    }
    *(int *)(self + 0x20) = 0;
}
#pragma optimize_for_size reset
void fn_80155CBC(char *self)
{
    *(int *)(self + 0x20) = *(int *)(self + 0x20) + 1;
}

int fn_80155CCC(char* p) {
    return *(int*)(p + 0x20);
}
