// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80477404[];
extern char lbl_804A7920[];
void OSReport(const char *format, ...);
extern int fn_8008D868(unsigned int index, char *object);
int fn_80239214(char *self, unsigned int index)
{
    if (index >= 0x80) {
        OSReport(lbl_80477404 + 0x6a, lbl_80477404 + 0x56, 0x14b, lbl_804A7920, index, 0x80);
        return 0;
    }
    return fn_8008D868(index, self + 0x76);
}
