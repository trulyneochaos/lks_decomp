// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void);
extern void* fn_80059AB4(void);
int fn_8017F170(int a, int b)
{
    int* p;

    if (b != 1) {
        return 0;
    }
    if (fn_8016FEB0() != 0) {
        p = (int*)((char*)fn_80059AB4() + 0x84);
        *p |= 0x40000000;
    } else {
        p = (int*)((char*)fn_80059AB4() + 0x84);
        *p &= ~0x40000000;
    }
    return 1;
}
