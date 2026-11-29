// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8015D104(void);
extern void fn_8015D2DC(void);
extern void fn_8015D0FC(void);
extern void fn_802A56F0(void*, int, int, void*, void*, void*, int);
void fn_8015D3E4(char* p, int a) {
    fn_802A56F0(p + 0x1790, a, 0, fn_8015D104, fn_8015D2DC, fn_8015D0FC, 0);
}
