// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

short fn_8016FEB0(void);
void* fn_801B4544(void);
void fn_801B62FC(void*, int);
int fn_8017BD78(int a, int b) {
    short s;
    if (b != 1) return 0;
    s = fn_8016FEB0();
    fn_801B62FC(fn_801B4544(), s);
    return 1;
}
