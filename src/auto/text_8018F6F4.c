// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046E15C[];
extern int strncmp(const char *s1, const char *s2, unsigned long n);

static inline int chrp(const char *q, int c)
{
    int found = 0;
    while (1) {
        if ((signed char)*q == (char)c) found = 1;
        else if (found) break;
        if (*q == 0) break;
        q++;
    }
    return found;
}
