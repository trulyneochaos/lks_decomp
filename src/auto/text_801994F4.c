// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804D6FC8[];
extern void fn_8006F764(void *, int);
extern void fn_8006F844(void *, int);
extern void fn_8006F724(void *, int);
extern void fn_803C094C(int);
extern void fn_803C3CBC(int, int, int);
extern void fn_803C3C14(int, int, int, int);
extern void fn_803C30E4(int, int);
extern void fn_803C1BB0(int, int, int, int, int, int, int);
extern void fn_802E872C(void);
extern void fn_8018A8BC(void);
extern void fn_8006F500(void *, int, int);
void fn_801994F4(void)
{
    fn_8006F764(lbl_804D6FC8, 0);
    fn_8006F844(lbl_804D6FC8, 0);
    fn_8006F724(lbl_804D6FC8, 1);
    fn_803C094C(0);
    fn_803C3CBC(1, 7, 0);
    fn_803C3C14(1, 4, 5, 15);
    fn_803C30E4(0, 4);
    fn_803C1BB0(4, 0, 1, 1, 0, 0, 2);
    fn_802E872C();
    fn_8018A8BC();
    fn_8006F500(lbl_804D6FC8, 1, 7);
}
