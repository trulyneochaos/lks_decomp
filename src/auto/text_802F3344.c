// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802B67F0();
extern int fn_80158654();
extern void fn_80159A84(int, int, int, int, int);
void fn_802F3344(char *self, int arg)
{
    int a;
    int b;

    a = fn_802B67F0(arg);
    b = fn_80158654();
    fn_80159A84(b, a & 0xff, arg, (int)(self + 8), 0);
    if (*(unsigned char *)(self + 0x111) != 0 && *(unsigned int *)(self + 0x68) == 1) {
        self[0x112] = 1;
        self[0x110] = 0;
    }
    self[0x111] = 0;
    self[0x113] = 1;
}
