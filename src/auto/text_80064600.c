// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80064600(int *value)
{
    value[0] = 0;
    value[1] = 0;
    value[2] = 0;
    value[3] = 0;
}

void fn_80064618(unsigned int *out, const unsigned int *left, const unsigned int *right)
{
    out[0] = left[0] - right[0];
    out[1] = left[1] - right[1];
    out[2] = left[2] - right[2];
}

void fn_8006464C(int *out, const int *value)
{
    out[0] = value[0];
    out[1] = value[1];
    out[2] = value[2];
}

