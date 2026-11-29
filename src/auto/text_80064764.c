// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80064618(unsigned int *out, unsigned int *left, const unsigned int *right);
void fn_80064764(unsigned int *out, const unsigned int *right, unsigned int *left)
{
    unsigned int result[3];

    fn_80064618(result, left, right);
    out[0] = result[0];
    out[1] = result[1];
    out[2] = result[2];
}
