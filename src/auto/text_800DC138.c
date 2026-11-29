// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_801CBBC4(void);
extern void fn_801CC1C0(void*, float, float, int);
void fn_800DC138(int p)
{
    if (fn_801CBBC4() != 0) {
        fn_801CC1C0(fn_801CBBC4(), 0.0f, 0.0f, *(int *)(p + 0x2c));
    }
}
