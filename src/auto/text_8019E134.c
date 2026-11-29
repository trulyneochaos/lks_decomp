// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_8046FD57[];
extern const char lbl_804A4B82[];
extern void OSReport(const char*, ...);
extern void fn_8008D7CC(unsigned int, int, void*);
void fn_8019E134(char* object, int flag, unsigned int index)
{
    if (index > 0x100) {
        OSReport(lbl_8046FD57 + 0x332, lbl_8046FD57, 0x3b2, lbl_804A4B82, index, 0x100);
        return;
    }
    fn_8008D7CC(index, flag, object + 0xbac);
}
