// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80477404[];
extern const char lbl_804A78C0[];
extern void OSReport(const char*, ...);
extern int fn_8008D868(unsigned int, void*);
int fn_80238E18(char *object, unsigned int index)
{
    if (index >= 0x80) {
        OSReport(lbl_80477404 + 0x6a, lbl_80477404 + 0x56, 0xea, lbl_804A78C0, index, 0x80);
        return 0;
    }
    return fn_8008D868(index, object + 0x46);
}
