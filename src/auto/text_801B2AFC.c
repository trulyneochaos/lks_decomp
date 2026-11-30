// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8015865C(void);
extern int fn_80247780(void *a, int b);
extern void fn_801703C8(void *a, int b);
int fn_801B2AFC(void *self, int mode)
{
    if (mode != 1) {
        return 0;
    }
    if (fn_80247780(fn_8015865C(), 0) == 0) {
        fn_801703C8(self, 1);
    } else {
        fn_801703C8(self, 0);
    }
    return 1;
}
