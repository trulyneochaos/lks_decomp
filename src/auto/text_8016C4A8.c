// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8016C4A8(unsigned int *out, const int *value, int delta, unsigned int limit)
{
    int sum = *value + delta;
    unsigned int result;

    if (sum < 0) {
        sum = 0;
    }
    result = sum;
    if (limit <= result) {
        result = limit;
    }
    *out = result;
}
