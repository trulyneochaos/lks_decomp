// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static void setused(unsigned char *used, char **names, int i)
{
    char *p = names[i * 7];
    if (p[0] != 0) {
        int c = p[1];
        used[c] = 1;
    }
}

extern void memset(void *, int, int);
extern unsigned int fn_8012EDDC(void);
extern void OSReport(const char *, ...);
extern const char lbl_80493C70[];
void fn_80392974(char **names, int count, int limit)
{
    unsigned char used[21];
    unsigned char list[21];
    int n, i;
    unsigned int r;
    memset(used, 0, 0x15);
    for (i = 0; i < count; i++) {
        char *name = names[i * 7];
        if (name[0] != 0)
            used[(signed char)name[1]] = 1;
    }
    memset(list, 0, 0x15);
    n = 0;
    for (i = 0; i < limit; i++) {
        if (!used[i]) {
            list[n++] = (unsigned char)i;
        }
    }
    if (n != 0) {
        r = fn_8012EDDC();
        names[count * 7][1] = list[r % (unsigned int)n];
    } else {
        OSReport(lbl_80493C70 + 0x3e);
    }
}
