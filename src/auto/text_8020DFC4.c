// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801B4544(void);
extern int fn_801B57F8(void);
extern char lbl_80474784[];
#pragma global_optimizer off
#pragma optimize_for_size on
char *fn_8020DFC4(void)
{
    register unsigned int mask;
    register unsigned int index;
    fn_801B4544();
    switch (fn_801B57F8()) {
    case 0x91A: index = 8; break;
    case 0x91C: index = 4; break;
    case 0x91B: index = 9; break;
    case 0x920: index = 7; break;
    case 0x923: index = 6; break;
    case 0x922: index = 5; break;
    case 0x921: index = 10; break;
    case 0x91D:
    case 0x91E:
    case 0x91F:
    default: index = 0; break;
    }
    mask = -(index > 0u);
    return lbl_80474784 + (short)((index - 3) & mask) * 8;
}
#pragma optimize_for_size reset
#pragma global_optimizer reset
