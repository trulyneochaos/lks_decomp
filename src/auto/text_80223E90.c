// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_80166698(void);
extern void* fn_80166CB8(void*, int);
extern int fn_8016643C(void*, int);
extern void fn_80164D88(void*, int, int, int, float);
extern void fn_8016640C(void*, int, int);
extern int fn_80164EB8(void*, int);
extern int lbl_80556170;
extern float lbl_8055C6F8;
int fn_80223E90(unsigned char* self)
{
    void* manager = fn_80166698();
    void* entry;
    if (manager == 0)
        return 0;
    entry = fn_80166CB8(manager, self[0x3c] + 0x46);
    if (entry == 0)
        return 0;
    if (fn_8016643C(entry, 2) == 0) {
        fn_80164D88(entry, 2, lbl_80556170, 1, lbl_8055C6F8);
        fn_8016640C(entry, 2, 1);
    }
    if (fn_80164EB8(entry, 2))
        *(int*)(self + 0x14) = 4;
    return 0;
}
