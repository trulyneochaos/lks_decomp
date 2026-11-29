// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void);
extern char* fn_80059AB4(void);
extern void fn_8022502C(char*, int);
#pragma optimize_for_size on
int fn_8017ECBC(int a, int b)
{
    if (b != 1)
        return 0;
    fn_8022502C(fn_80059AB4() + 0x2524, (unsigned int)fn_8016FEB0() != 0);
    return 1;
}
