// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_8033493C(unsigned char *p)
{
    unsigned int v = p[1];
    unsigned int w = p[2];
    v = (p[0] << 24) | (v << 16);
    v |= w << 8;
    v |= p[3];
    return v;
}
