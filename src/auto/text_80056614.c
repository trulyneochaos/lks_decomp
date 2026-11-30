// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_8004B504(void *);
extern short lbl_8055AA38;
void *fn_80056614(char *self, int id)
{
    int *p;
    unsigned int i;

    if (id <= lbl_8055AA38) return 0;
    p = (int *)(self + 0x770);
    i = 0;
    do {
        if ((short)fn_8004B504((void *)p[0]) == id) {
            return (void *)p[0];
        }
        i++;
        p++;
    } while (i < 0x144);
    return 0;
}
