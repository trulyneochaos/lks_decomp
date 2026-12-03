// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80165978();
void fn_80164BD8();
void fn_80167498();
int fn_80166BC4();
void fn_80163EA4();
unsigned char fn_80166050();
void fn_8019F9D0();
void fn_80169180();
int fn_80190C38();
void fn_80212300();
extern void *lbl_80556628;
#pragma use_lmw_stmw on
extern char lbl_8047027B[];
#pragma use_lmw_stmw on
void fn_8019F8FC(int a1, int a2, int a3, unsigned char *a4)
{
    char *s = lbl_8047027B;
    int i;
    unsigned char c;

    fn_80165978(a3, (int)(s + 0x32), (int)(s + 0x3e));
    fn_80164BD8(a3, 0, (int)(s + 0x4b));
    fn_80167498(a2);
    i = fn_80166BC4(*(int *)(a1 + 0x78));
    fn_80163EA4(a3, a2, i);
    fn_80164BD8(a3, 1, (int)(s + 0x4b));
    c = fn_80166050(a3, lbl_80556628);
    *a4 = c;
    fn_8019F9D0(a1, a3, a2, c);
    fn_80169180();
    i = fn_80190C38();
    if (i != 0 && *(unsigned int *)(a1 + 0x7c) != 2)
        fn_80212300();
}
