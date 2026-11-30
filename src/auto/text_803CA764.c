// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma global_optimizer off
#define __HI(x) (*(int *)&(x))
#define __LO(x) (*(1 + (int *)&(x)))

int fn_803CA764(double x)
{
    switch (__HI(x) & 0x7ff00000) {
    case 0x7ff00000:
        if ((__HI(x) & 0xfffff) || __LO(x))
            return 1;
        return 2;
    case 0:
        if ((__HI(x) & 0xfffff) || __LO(x))
            return 5;
        return 3;
    default:
        return 4;
    }
}
