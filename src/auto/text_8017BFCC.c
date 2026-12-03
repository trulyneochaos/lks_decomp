// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern const char lbl_8046D53C[];
extern char *fn_80059AB4(void);
extern char *fn_80224698(void *);
extern float fn_8016F998(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8017BFCC(char *args, int count)
{
    char *object;

    if (count != 3) {
        OSReport(lbl_8046D53C + 0xcb);
        return 0;
    }
    object = fn_80224698(fn_80059AB4() + 0x2524);
    if (object != 0) {
        *(float *)(object + 0xd8) = fn_8016F998(args);
        *(float *)(object + 0xdc) = fn_8016F998(args + 8);
        *(float *)(object + 0xe0) = fn_8016F998(args + 0x10);
    }
    return 1;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
