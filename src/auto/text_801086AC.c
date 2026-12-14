// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80109510(void *);
extern int fn_800FCEE4(void *self, void *a, int b, int c, int d);
extern int fn_800FBE50(void *self, void *a, int b, int c, int d);
int fn_801086AC(void *self, void *a, int b, int c, int d)
{
    int total = 0;
    int i = 0;
    char *entry = *(char **)self;

    if (fn_80109510(entry) != 0) {
        do {
            total += fn_800FCEE4(entry + 0x24, a, b, c, d);
            total += fn_800FCEE4(entry + 0x118, a, b, c, d);
            ++i;
            entry += 0x320;
        } while (i < 9);
    }
    return total;
}
