// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8015B3C0();
extern void fn_8015B550();
extern void fn_8015B3B8();
extern void fn_802A56F0();
void fn_8015B5E4(int a, int b, int c, int d) {
    if (*(int *)(a + 0x6e44) != 0) return;
    fn_802A56F0(a + 0x1704, b, c, fn_8015B3C0, fn_8015B550, fn_8015B3B8, d);
}
