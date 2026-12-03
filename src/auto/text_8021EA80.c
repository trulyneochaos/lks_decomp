// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055C698;
extern void fn_8021E99C(float, int, int);
extern void fn_803C3CBC(int, int, int);
extern void fn_803C1B8C(int);
extern void fn_803C3740(int);
extern void fn_803C30E4(int, int);
extern void fn_803C35E4(int, int, int, int);
extern void fn_8021E86C(int, int, int);
extern void fn_8021E814(int);

void fn_8021EA80(int self, int a, int b)
{
    fn_8021E99C(lbl_8055C698, a, b);
    fn_803C3CBC(1, 7, 1);
    fn_803C1B8C(0);
    fn_803C3740(1);
    fn_803C30E4(0, 3);
    fn_803C35E4(0, 0, 0, 0xff);
    fn_8021E86C(0, 0x1e, 0);
    fn_8021E814(self);
}
