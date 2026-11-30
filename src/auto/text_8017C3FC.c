// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8016FEB0(void);
int fn_80059AB4(void);
int fn_8017C3FC(int a, int mode)
{
    if (mode != 1) {
        return 0;
    }
    if (fn_8016FEB0() == 0) {
        int p = fn_80059AB4();
        *(unsigned int *)(p + 0x84) &= 0xfdffffff;
    } else {
        int p = fn_80059AB4();
        *(unsigned int *)(p + 0x84) |= 0x02000000;
    }
    return 1;
}
