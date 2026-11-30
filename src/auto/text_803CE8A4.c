// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned char *fn_803CE8A4(unsigned char *s, unsigned char *pat)
{
    unsigned char *p;
    unsigned char first, c, d;
    unsigned char *q, *r;

    p = s - 1;
    if (pat == 0)
        return s;
    first = *pat;
    if (first == 0)
        return s;
    while ((c = *++p) != 0) {
        if (c != first)
            continue;
        q = p - 1;
        r = pat - 1;
        do {
            c = *++q;
            d = *++r;
        } while (c == d && c != 0);
        if (d == 0)
            return p;
    }
    return 0;
}
