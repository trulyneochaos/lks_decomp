// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8004B504(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *fn_80056EB8(char *self, int id)
{
    int *p = (int *)(self + 0x770);
    unsigned int i = 0;

    do {
        if ((short)fn_8004B504((void *)p[0]) == id) {
            return *(void **)(*(int *)(p[0] + 0x3bc));
        }
        i++;
        p++;
    } while (i < 0x144);
    return 0;
}
