// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0();
extern int fn_802EF168();
extern void fn_802EF4A4(int, int);
int fn_80173364(int a, int b)
{
    short v;
    if (b != 1) {
        return 0;
    }
    v = fn_8016FEB0(a);
    if (v < 0) {
        v = 0;
    }
    if (v > 0xFF) {
        v = 0xFF;
    }
    fn_802EF4A4(fn_802EF168(), v & 0xFF);
    return 1;
}
