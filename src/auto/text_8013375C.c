// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern const char lbl_80466F10[];
extern float lbl_8055A80C;
#pragma optimize_for_size on
float fn_8013375C(const char *self, int **cursor)
{
    int *entry = *cursor;
    float result;
    int type;
    if (entry != 0 && entry[0] == 0) {
        OSReport(lbl_80466F10);
        for (;;) {
        }
    }
    type = entry[0];
    if (type == 4) {
        int *table = *(int *const *)(self + 8);
        int index = type == 4 ? entry[1] : -1;
        table += index * 2;
        result = table[0] == 3 ? *(float *)(table + 1) : lbl_8055A80C;
    } else {
        result = type == 3 ? *(float *)(entry + 1) : lbl_8055A80C;
    }
    *cursor += 2;
    return result;
}
#pragma optimize_for_size reset
