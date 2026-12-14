// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_8055E338[2];
extern char *lbl_8055E33C[2];
extern int fn_80090B34(char *, char *, int);
extern int strlen(const char *);
int fn_802F33DC(char *arg0, char *s)
{
    char *table[2];
    int i, j, n;
    int best;
    char *p;
    char *end;
    int len;
    unsigned int lim;

    table[0] = lbl_8055E338[0];
    table[1] = lbl_8055E338[1];
    best = -1;
    for (i = 0; i < 2; i++) {
        len = strlen(table[i]);
        n = strlen(s);
        end = s + n;
        lim = n < 6 ? 0 : (unsigned int)(n - 6);
        p = s;
        j = 0;
        for (; *p != 0 && p < end; j++) {
            if ((unsigned char)*p == 0x80) {
                if ((unsigned int)j < lim && len == 2 && fn_80090B34(p, table[i], len) == 0) {
                    if ((best + 1) == 0x10000) {
                        best = j;
                    } else if (j > best) {
                        best = j;
                    }
                }
                p += 2;
            } else {
                p += 1;
            }
        }
    }
    return (best != -1) ? 0 : 1;
}
