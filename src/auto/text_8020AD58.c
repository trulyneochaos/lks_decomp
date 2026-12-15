// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char fn_80052AA4(int);
extern void fn_801262F8(char *, int, int);
extern char *lbl_805579B8;
extern int *lbl_805579B0;
int fn_8020AD58(int a, int b)
{
    unsigned char c = fn_80052AA4(b);
    fn_801262F8(lbl_805579B8 + 0x2c, (int)lbl_805579B0, c);
    return 1;
}
