// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8047D2B8[];
void fn_8045BE3C(const char *, int, const char *, ...);

typedef struct S8028DFE0 {
    char pad[0x38];
    unsigned int count;
    char *items;
} S8028DFE0;

char *fn_8028DFE0(char *self, unsigned int i)
{
    (void)((i < *(unsigned int *)(self + 0x38)) ||
           (fn_8045BE3C(lbl_8047D2B8, 0x295, lbl_8047D2B8 + 0x28a, i, 0), 0));
    return *(char **)(self + 0x3c) + i * 0x5c;
}
