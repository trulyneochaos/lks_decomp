// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8017FA20(void);
extern int fn_801802D8(void);
extern int fn_801802C8(void);
int fn_800BA3B4(void)
{
    fn_8017FA20();
    if (fn_801802D8() != 0) {
        int v;

        fn_8017FA20();
        v = fn_801802C8();
        if (v == 0x24c7) {
            return 1;
        }
        if (v == 0x213f) {
            return 1;
        }
    }
    return 0;
}
