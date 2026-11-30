#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8016FEB0(void);
int fn_80186BE4(void);
int fn_80187150(int a, short b);
void fn_801703C8(void *p, short v);
int fn_80175CDC(int self, int type)
{
    short v;
    int r;

    if (type != 2)
        return 0;
    v = fn_8016FEB0();
    r = fn_80187150(fn_80186BE4(), v);
    fn_801703C8((char *)self + 8, (short)r);
    return 1;
}
