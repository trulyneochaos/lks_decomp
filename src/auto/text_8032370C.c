// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
static const unsigned char *FindIter(const unsigned char *it, const unsigned char *end, int v)
{
    while (it != end) {
        if (*(const signed char *)it == v)
            break;
        it++;
    }
    return it;
}
