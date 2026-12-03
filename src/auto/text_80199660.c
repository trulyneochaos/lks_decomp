// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803C08DC(int, int);
extern void fn_803C0668(int, int, int);
extern void fn_8006FAC0(float, float, unsigned int);
extern void fn_8019965C(void);
void fn_80199660(int unused, float *a) {
    fn_803C08DC(0x22, 5);
    fn_803C0668(0xb8, 7, 2);
    fn_8006FAC0(a[0], a[1], 0xff);
    fn_8006FAC0(a[0], a[1], 0xff);
    fn_8019965C();
    fn_803C08DC(6, 5);
    fn_803C08DC(0x1c, 5);
    fn_803C0668(0xb8, 7, 2);
    fn_8006FAC0(a[0], a[1], 0x89000000 - 1);
    fn_8006FAC0(a[0], a[1], 0x89000000 - 1);
    fn_8019965C();
    fn_803C08DC(6, 5);
}
