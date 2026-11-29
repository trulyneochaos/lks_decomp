// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801571A4(void);
extern void *fn_8015808C(void);
extern void fn_8021F21C(void *p, int value);
extern int lbl_804A51B8[];
extern int lbl_805578F4;
void fn_801AFC64(int index)
{
    void *p;

    fn_801571A4();
    p = fn_8015808C();
    fn_8021F21C(p, lbl_804A51B8[index]);
    lbl_805578F4 = index;
}
