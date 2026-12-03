// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80181EC4();
int fn_80181F60();
int fn_8005FE94();
int fn_802B4BC4(void)
{
    int base;
    int c;
    int a, b;
    int v = 0xffff;

    base = fn_8005FE94(0);
    c = fn_80181EC4(base + 0x32030);
    a = fn_80181F60(base + 0x32030, 0x49d);
    b = fn_80181F60(base + 0x32030, 0xb);
    if ((char)c >= 3) v = 0;
    if ((char)c >= 4) v = 1;
    if ((char)c >= 5) v = 2;
    if (a != 0) v = 3;
    if (b != 0) v = 4;
    return (unsigned short)v;
}
