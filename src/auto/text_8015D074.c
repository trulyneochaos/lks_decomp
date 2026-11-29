// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8015CD94(void);
extern void fn_8015CF6C(void);
extern int fn_8015CD8C(void);
extern void fn_802A56F0(void*, int, int, void*, void*, void*, int);
void fn_8015D074(char* p, int a) {
    fn_802A56F0(p + 0x1774, a, 0, fn_8015CD94, fn_8015CF6C, fn_8015CD8C, 0);
}
