// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_8046FD57[];
extern const char lbl_804A4B94[];
extern void OSReport(const char*, ...);
extern int fn_8008D868(unsigned int, void*);
int fn_8019E4B0(char* object, unsigned int index)
{
    if (index > 0x100) {
        OSReport(lbl_8046FD57 + 0x332, lbl_8046FD57, 0x458, lbl_804A4B94, index, 0x100);
        return 0;
    }
    return fn_8008D868(index, object + 0xbac);
}
