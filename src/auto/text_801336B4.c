// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern const char lbl_80466F10[];
#pragma optimize_for_size on
int fn_801336B4(char *self, int **cursor)
{
    int *entry = *cursor;
    int value;

    if (entry != 0 && entry[0] == 0) {
        OSReport(lbl_80466F10);
        for (;;) {
        }
    }
    if (entry[0] == 4) {
        int *table = *(int **)(self + 8);
        int index = entry[0] == 4 ? entry[1] : -1;
        int *resolved = table + index * 2;
        value = resolved[0] == 2 ? resolved[1] : 0;
    } else {
        value = entry[0] == 2 ? entry[1] : 0;
    }
    *cursor += 2;
    return value;
}
#pragma optimize_for_size reset
