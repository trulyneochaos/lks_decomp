// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DE700[];
extern char lbl_804DE7D8[];
void fn_803BF260(void *);
void fn_803BF974(int, void *);
void fn_803BF2F0(void);
void fn_803BEA60(int, int);
void fn_803BF324(int, int, int, int, int);
void fn_801876C4(void)
{
    fn_803BF260(lbl_804DE700);
    fn_803BF974(7, lbl_804DE7D8);
    fn_803BF2F0();
    fn_803BEA60(9, 1);
    fn_803BEA60(0xb, 1);
    fn_803BEA60(0xd, 1);
    fn_803BF324(7, 9, 1, 4, 0);
    fn_803BF324(7, 0xb, 1, 5, 0);
    fn_803BF324(7, 0xd, 1, 4, 0);
}
