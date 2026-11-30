// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80477404[];
extern char lbl_804A7900[];
void OSReport(const char *, ...);
extern int fn_8008D868(unsigned int, void *);
int fn_802390D4(void *self, unsigned int idx)
{
    if (idx >= 0x80) {
        OSReport(lbl_80477404 + 0x6a, lbl_80477404 + 0x56, 0x12e, lbl_804A7900, idx, 0x80);
        return 0;
    }
    return fn_8008D868(idx, (char *)self + 0x66);
}
