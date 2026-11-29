// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090B8C(int, char *, int, char *);
void fn_8010F880(int *p, int b) {
    char s1[12];
    char s2[12];
    if (p[1] != 0) {
        fn_80090B8C(p[3], s1, b, s2);
    }
}
