// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXSetPointSize(int, int);
extern void GXBegin(int, int, int);
extern void fn_8006FAC0(float, float, unsigned int);
extern void fn_8019965C(void);
void fn_80199660(int unused, float *a) {
    GXSetPointSize(0x22, 5);
    GXBegin(0xb8, 7, 2);
    fn_8006FAC0(a[0], a[1], 0xff);
    fn_8006FAC0(a[0], a[1], 0xff);
    fn_8019965C();
    GXSetPointSize(6, 5);
    GXSetPointSize(0x1c, 5);
    GXBegin(0xb8, 7, 2);
    fn_8006FAC0(a[0], a[1], 0x89000000 - 1);
    fn_8006FAC0(a[0], a[1], 0x89000000 - 1);
    fn_8019965C();
    GXSetPointSize(6, 5);
}
