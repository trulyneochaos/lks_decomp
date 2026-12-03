// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_8045C666[];
extern char lbl_804971F8[];
extern void OSReport(const char*, ...);
extern int fn_8004B4C4(int);
extern int fn_80050F40(int);
extern unsigned char fn_8014D7DC(int);
extern void fn_80051024(int, int);
int fn_80058278(char* self)
{
    int off;
    char* e;
    unsigned i;
    i = 0;
    off = 0;
    for (;;) {
        e = self + off;
        if (fn_8004B4C4(*(int*)(e + 0x770)) != 0
            && fn_80050F40(*(int*)(e + 0x770)) != 0
            && fn_8014D7DC(*(int*)(*(int*)(e + 0x770) + 0x10)) == 1) {
            fn_80051024(*(int*)(e + 0x770), 0);
            return **(int**)(*(int*)(e + 0x770) + 0x3bc);
        }
        i++;
        off += 4;
        if (i >= 0x144) break;
    }
    OSReport(lbl_8045C666 + 0x367, lbl_8045C666 + 0x38f, 0x198a, lbl_804971F8);
    return 0;
}
