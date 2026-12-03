// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80471A10[];
void OSReport(const char *, ...);
void fn_801BBA58(char *self, int dst, int src) {
    if (src >= 2) {
        OSReport(lbl_80471A10 + 0x2c, src);
    }
    if (dst >= 2) {
        OSReport(lbl_80471A10 + 0x3c, dst);
    }
    *(int *)(self + dst * 0x20c + 0x1dc) = *(int *)(self + src * 0x20c + 0x1dc);
    *(int *)(self + dst * 0x20c + 0x1e0) = *(int *)(self + src * 0x20c + 0x1e0);
    *(int *)(self + dst * 0x20c + 0x1ec) = *(int *)(self + src * 0x20c + 0x1ec);
    *(int *)(self + dst * 0x20c + 0x1f0) = *(int *)(self + src * 0x20c + 0x1f0);
}
