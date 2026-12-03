// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049123C[];
extern void fn_8045BE3C(const char *file, int line, const char *msg, ...);
extern unsigned short fn_8037D650(void *list, void **out, unsigned short max);
extern int fn_80373B98(void *entry);
extern char lbl_8049123C_1[];
extern char lbl_8049124B[];
int fn_8036E890(void *self)
{
    void *entries[0x200];
    int total = 0;
    unsigned short count;
    unsigned short i;

    if (*(unsigned short *)((char *)self + 0xc8) >= 0x200) {
        fn_8045BE3C(lbl_8049123C, 0x32, lbl_8049123C + 0xf);
    }
    count = fn_8037D650((char *)self + 0xc0, entries, *(unsigned short *)((char *)self + 0xc8));
    for (i = 0; i < count; i++) {
        total += fn_80373B98(entries[i]);
    }
    return total;
}
