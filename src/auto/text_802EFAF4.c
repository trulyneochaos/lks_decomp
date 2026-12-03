// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800721C8(char *dst, void *a, void *b);
void fn_802EE4EC(void);
void fn_803C3C14(int, int, int, int);
void fn_803BFC60(int);
void fn_803C1B8C(int);
void fn_803C35E4(int, int, int, int);
void fn_803C30E4(int, int);
void fn_803C1BB0(int, int, int, int, int, int, int);
void fn_802EED58(int, int, int, int, float, float, float, float, float);
extern unsigned short lbl_804D846C;
extern float lbl_8055E234;
extern float lbl_8055E238;
extern float lbl_8055E250;
void fn_802EFAF4(int self)
{
    unsigned short local_16;
    unsigned short local_18;

    fn_800721C8((void *)((int)&lbl_804D846C + 0), &local_16, &local_18);
    fn_802EE4EC();
    fn_803C3C14(1, 4, 5, 5);
    fn_803BFC60(0);
    fn_803C1B8C(1);
    fn_803C35E4(0, 0xff, 0xff, 4);
    fn_803C30E4(0, 4);
    fn_803C1BB0(4, 0, 1, 1, 0, 0, 2);
    fn_802EED58(local_16, local_18, *(int *)(self + 0x3c), *(int *)(self + 0x50),
                lbl_8055E234, lbl_8055E234, lbl_8055E234, lbl_8055E250, lbl_8055E238);
}
