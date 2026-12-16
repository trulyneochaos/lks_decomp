// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8033EC90(void*, int, int);
extern void fn_8033EDDC(void*, int, float);
extern float lbl_8055AA98;
void fn_8015A01C(unsigned char* self, unsigned int index)
{
    if (index >= *(unsigned int*)(self + 0x6880))
        index = 0;
    *(unsigned int*)(self + 0x7454) = index;
    fn_8033EC90(self + 0x7458, 0, 3);
    fn_8033EC90(self + 0x7458, 1, 3);
    fn_8033EC90(self + 0x7458, 2, 3);
    if (*(unsigned int*)(self + 0x7454) < *(unsigned int*)(self + 0x6880)) {
        fn_8033EDDC(self + 0x7458, 0, *(float*)(self + 0x6B44 + index * 12));
        fn_8033EDDC(self + 0x7458, 1, *(float*)(self + 0x6B48 + index * 12));
        fn_8033EDDC(self + 0x7458, 2, *(float*)(self + 0x6B4c + index * 12));
        fn_8033EC90(self + 0x7458, 0, *(self + 0x6A84 + index * 3));
        fn_8033EC90(self + 0x7458, 1, *(self + 0x6A85 + index * 3));
        fn_8033EC90(self + 0x7458, 2, *(self + 0x6A86 + index * 3));
    } else {
        fn_8033EDDC(self + 0x7458, 0, lbl_8055AA98);
        fn_8033EDDC(self + 0x7458, 1, lbl_8055AA98);
        fn_8033EDDC(self + 0x7458, 2, lbl_8055AA98);
        fn_8033EC90(self + 0x7458, 0, 3);
        fn_8033EC90(self + 0x7458, 1, 3);
        fn_8033EC90(self + 0x7458, 2, 3);
    }
}
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
