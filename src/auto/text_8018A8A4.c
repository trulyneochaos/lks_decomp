// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void GXSetBlendMode(int, int, int, int);
void GXSetAlphaCompare(int, int, int, int, int);
void fn_8018A8A4(void)
{
    GXSetAlphaCompare(7, 0, 0, 7, 0);
}

void fn_8018A8BC(void)
{
    GXSetBlendMode(1, 1, 0, 5);
}

void fn_8018A8D0(void)
{
    GXSetBlendMode(1, 4, 1, 5);
}

void fn_8018A8E4(void)
{
    GXSetBlendMode(1, 4, 5, 5);
}

void fn_8018A8F8(void)
{
    GXSetBlendMode(1, 3, 1, 5);
}

