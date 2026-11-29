// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557A98;
extern int lbl_80557A9C;
extern void fn_803BA628(int a, int b);
extern void fn_803BA634(unsigned int* a, unsigned int* b);
extern void fn_802726E4(void);
extern void fn_802727C0(void);
void fn_8027265C(int param_1, unsigned int* param_2, unsigned int* param_3)
{
    fn_803BA634(param_2, param_3);
    fn_803BA628((int)fn_802726E4, (int)fn_802727C0);
    lbl_80557A98 = param_1;
    lbl_80557A9C = 0;
}
