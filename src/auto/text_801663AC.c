// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80468528[];
extern const char lbl_804A25A7[];
extern void OSReport(const char*, ...);
int fn_801663AC(char* self, unsigned int index)
{
    unsigned int max = *(unsigned int*)(self + 0x14);
    if (index >= max) {
        OSReport(lbl_80468528 + 0x3c1, lbl_80468528 + 0x2d, 0x44b, lbl_804A25A7,
                 index, max, *(int*)(self + 0xa8));
        return 0;
    }
    return 1;
}
