// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_804AE818[];
extern const char lbl_804AE7FC[];
extern const char lbl_804AE7F0[];
extern const char lbl_80556D8C[];
void fn_8045BE3C(const char *, int, const char *, ...);
void fn_803BF9E8(int, void *, unsigned char);
extern const char lbl_80556D8C[4];
void fn_8033ADD4(char **self, int id)
{
    char *header = *self;
    if (header != 0 && (unsigned int)id - 11 <= 1) {
        char *base;
        int offset;
        if (header == 0) {
            fn_8045BE3C(lbl_804AE818, 154, lbl_804AE7FC, lbl_804AE7F0, lbl_80556D8C);
        }
        base = *self;
        offset = *(int *)(base + 8);
        fn_803BF9E8(id, offset ? base + offset : 0, (unsigned char)header[0x1c]);
    }
}
