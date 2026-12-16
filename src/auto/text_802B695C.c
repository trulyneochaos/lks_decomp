// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const char lbl_804837C0[][7];
int atoi(const char *);

static inline int MatchPrefix(const char *name, const char *prefix)
{
    const unsigned short *a = (const unsigned short *)name;
    const unsigned short *b = (const unsigned short *)prefix;

    if (a[0] != b[0]) return 0;
    if (a[1] != b[1]) return 0;
    return a[2] == b[2];
}
