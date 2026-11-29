// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_80229134(const unsigned int* flags, unsigned int bit)
{
    return (flags[2] >> (unsigned char)(bit - 1)) & 1;
}
