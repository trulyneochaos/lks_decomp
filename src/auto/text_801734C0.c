// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0();
extern int fn_802EF168();
extern void fn_802EF7F4(int, int);
int fn_801734C0(int a, int b) {
    if (b != 1) return 0;
    {
        int v = fn_8016FEB0();
        fn_802EF7F4(fn_802EF168(), v & 0xFF);
    }
    return 1;
}
