// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_803A734C(const float a[3][4], const float b[3][4], float out[3][4]);
void *fn_802AECAC(float out[3][4], const float a[3][4], const float b[3][4])
{
    fn_803A734C(a, b, out);
    return out;
}
