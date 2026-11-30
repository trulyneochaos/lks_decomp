// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern char lbl_80477404[];
extern char lbl_804A78A0[];
extern int fn_8008D868(unsigned int size, void *p);
int fn_80238D68(char *self, unsigned int size)
{
    if (size >= 0x80) {
        OSReport(lbl_80477404 + 0x6a, lbl_80477404 + 0x56, 0xcf, lbl_804A78A0, size, 0x80);
        return 0;
    }
    return fn_8008D868(size, self + 0x36);
}
