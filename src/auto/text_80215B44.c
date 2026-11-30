// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

int strcmp(const char *, const char *);
void fn_802CC0A0(void);
void *fn_80215A9C(void);
void *fn_802CB2EC(void *p, unsigned int i);
int fn_80215B44(char *self)
{
    void *p;
    unsigned int i;

    fn_802CC0A0();
    p = fn_80215A9C();
    for (i = 0; i < *(unsigned int *)(self + 0x1298) + 1; i++) {
        if (strcmp(self + 0x126c, (char *)fn_802CB2EC(p, i)) == 0)
            return 0;
    }
    return 1;
}
