// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(int a, int b);
extern int fn_80166698(void);
extern void fn_801669A8(int a, int b, int c);
void fn_803462E8(int *self)
{
    int r;
    if (self[1] == 0) {
        r = 0;
    } else {
        r = fn_80166CB8(self[1], 0x7f) != 0;
    }
    if (r != 0) {
        fn_801669A8(fn_80166698(), 0x7f, 0);
        self[2] = 0;
    }
}
