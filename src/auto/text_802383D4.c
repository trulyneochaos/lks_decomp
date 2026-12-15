// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma use_lmw_stmw on
extern unsigned long fn_8005FE94(void);
extern int fn_801917E0(unsigned long, int);
static int check(int *cnt, unsigned long a, int id)
{
    if (fn_801917E0(a, id) != 0) {
        (*cnt)++;
    }
}

int fn_802383D4(void)
{
    unsigned long a;
    int n;

    a = fn_8005FE94();
    n = 1;
    if (fn_801917E0(a, 0xde)) n = 2;
    if (fn_801917E0(a, 0x385)) n++;
    if (fn_801917E0(a, 0x39b)) n++;
    if (fn_801917E0(a, 0xe0)) n++;
    if (fn_801917E0(a, 0x38f)) n++;
    if (fn_801917E0(a, 0x3b0)) n++;
    if (fn_801917E0(a, 0x393)) n++;
    if (fn_801917E0(a, 0x384)) n++;
    if (fn_801917E0(a, 0x397)) n++;
    if (fn_801917E0(a, 0x38c)) n++;
    if (fn_801917E0(a, 0x396)) n++;
    if (fn_801917E0(a, 0x3ae)) n++;
    if (fn_801917E0(a, 0x394)) n++;
    if (fn_801917E0(a, 0x39e)) n++;
    if (fn_801917E0(a, 0x3a1)) n++;
    if (fn_801917E0(a, 0x3a9)) n++;
    if (fn_801917E0(a, 0xa52)) n++;
    if (fn_801917E0(a, 0xa53)) n++;
    if (fn_801917E0(a, 0xa54)) n++;
    if (fn_801917E0(a, 0xa55)) n++;
    return n;
}
