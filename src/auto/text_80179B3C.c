// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8005FE94(int);
int fn_8016FEB0(void *);
int fn_80181F7C(void *, int);
void fn_801703C8(void *, short);
int fn_80179B3C(char *p, int a2)
{
    int base;
    int id;
    if (a2 != 2) return 0;
    base = fn_8005FE94(0);
    id = fn_8016FEB0(p);
    fn_801703C8(p + 8, (signed char)fn_80181F7C((char *)base + 0x32030, id));
    return 1;
}
