// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_805578E0;
extern int lbl_805578D8;
extern char lbl_805578F0;
extern char lbl_804DEBB4[];
extern char lbl_804DECE4[];
extern void *fn_800733DC(int, int);
extern void fn_801B3ABC(void);
extern void fn_802B9AF0(void *);
extern void fn_802ED050(void *);
void fn_801AD96C(int a)
{
    lbl_805578E0 = fn_800733DC(0x17c, a);
    fn_801B3ABC();
    lbl_805578D8 = 0;
    fn_802B9AF0(lbl_804DEBB4);
    fn_802ED050(lbl_804DECE4);
    lbl_805578F0 = 0;
}
