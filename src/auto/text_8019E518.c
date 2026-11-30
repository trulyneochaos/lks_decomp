// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046FD57[];
extern char lbl_804A4BA6[];
void OSReport(const char *, ...);
int fn_8019E518(unsigned char *base, unsigned int idx)
{
    if (idx >= 0x52) {
        OSReport(lbl_8046FD57 + 0x37a, lbl_8046FD57, 0x463, lbl_804A4BA6, idx, 0x52);
        return 9999;
    }
    return *(int *)(base + idx * 8 + 0x35b4);
}
