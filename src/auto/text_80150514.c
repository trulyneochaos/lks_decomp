// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80150514(char *self)
{
    int v = *(short *)(self + 0x188);
    int m = *(short *)(self + 0x18a);

    if (v == m)
        return;
    v++;
    *(short *)(self + 0x188) = v;
    if ((short)v < 0x20)
        return;
    *(short *)(self + 0x188) = 0;
}
