// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8015CA24(void);
extern void fn_8015CBFC(void);
extern int fn_8015CA1C(void);
extern void fn_802A56F0(char *, int, int, void *, void *, void *, int);
void fn_8015CD04(char *p, int a)
{
    fn_802A56F0(p + 0x1758, a, 0, fn_8015CA24, fn_8015CBFC, fn_8015CA1C, 0);
}
