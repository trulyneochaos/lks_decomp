// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char *fn_800AEE70(void);
int fn_801D8930(int *p)
{
    int v = *(unsigned char *)((char *)fn_800AEE70() + 0x79b0);
    int ok = p[0] == 3 && p[1] != 0;

    if (ok) {
        if (*(int *)p[1] == 0) {
            *(int *)(p[1] + 4) = v;
        }
    }
    return 1;
}
