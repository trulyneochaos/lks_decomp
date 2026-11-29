// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8015B7DC(void);
extern void fn_8015BA04(void);
extern int fn_8015B7D4(void);
extern void fn_802A56F0(char *, int, int, void *, void *, void *, int);
void fn_8015BB0C(char *p, int a) {
    fn_802A56F0(p + 0x1720, a, 0, fn_8015B7DC, fn_8015BA04, fn_8015B7D4, 0);
}
