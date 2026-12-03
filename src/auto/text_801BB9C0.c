// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801BA050(int);
int fn_801BA21C(int, int, int, int);
void fn_801BB200(int, int, int);
int fn_801BB9C0(int a, unsigned int idx, int b, int c, int d)
{
    int p;
    int r;

    if (idx >= 2)
        return 0;
    p = a + idx * 0x20c + 4;
    fn_801BA050(p);
    r = fn_801BA21C(p, b, c, d);
    fn_801BB200(p, 0, 1);
    return r;
}
