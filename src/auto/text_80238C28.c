// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80477404[];
extern const char lbl_804A787C[];
void OSReport(const char *format, ...);
extern int fn_8008D868(unsigned int index, char *object);

int fn_80238C28(char *object, unsigned int index)
{
    if (index >= 0x80) {
        OSReport(lbl_80477404 + 0x6a, lbl_80477404 + 0x56, 0x99, lbl_804A787C, index, 0x80);
        return 0;
    }
    return fn_8008D868(index, object + 0x26);
}
