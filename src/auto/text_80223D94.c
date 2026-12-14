// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int lbl_80556170;
extern float lbl_8055C6F8;
extern char lbl_804D8578[];

int fn_80223D94(unsigned char* self)
{
    int entry = fn_80166698();
    if (entry == 0)
        return 0;
    if (fn_80166BC4() == 0)
        return 0;
    entry = fn_80166CB8(entry, self[0x3c] + 0x46);
    if (entry == 0)
        return 0;
    if (fn_8016643C(entry, 1) == 0) {
        fn_80164D88(entry, 1, lbl_80556170, 1, lbl_8055C6F8);
        fn_8016640C(entry, 1, 1);
    }
    if (fn_80164EB8(entry, 1))
        *(int*)(self + 0x14) = 3;
    if (fn_80079CF8(lbl_804D8578, 0, 4))
        *(int*)(self + 0x14) = 3;
    return 0;
}
