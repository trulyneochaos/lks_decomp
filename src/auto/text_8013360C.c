// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80466F10[];
void OSReport(const char *, ...);
int fn_8013360C(int **self, int **cursor)
{
    int *p = *cursor;
    int result;
    if (p && p[0] == 0) {
        OSReport(lbl_80466F10);
        for (;;) {}
    }
    if (p[0] == 4) {
        int *entry = self[2] + 2 * (p[0] == 4 ? p[1] : -1);
        result = entry[0] == 1 ? entry[1] : 0;
    } else {
        result = p[0] == 1 ? p[1] : 0;
    }
    *cursor += 2;
    return result;
}
