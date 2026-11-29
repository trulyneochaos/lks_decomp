// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int sprintf(char *, const char *, ...);
char *fn_8005FE94(int);
int fn_80181EC4(void *);
char *fn_8018191C();

void fn_80180C24(int a, char *buf)
{
    char c = fn_80181EC4(fn_8005FE94(0) + 0x32030);
    sprintf(buf, fn_8018191C(), c);
}
