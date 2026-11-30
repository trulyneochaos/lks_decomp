// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8005FE94(int);
int fn_8016FEB0(void *);
void fn_80181F70(char *, int, char);
int fn_80179ACC(char *p, int a2)
{
    int base;
    int id;

    if (a2 != 2) return 0;
    base = fn_8005FE94(0);
    id = fn_8016FEB0(p);
    fn_80181F70((char *)base + 0x32030, id, (signed char)fn_8016FEB0(p + 8));
    return 1;
}
