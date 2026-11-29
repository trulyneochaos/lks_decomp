// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80555040;
void fn_8016F9E0(void **self, int type);
void OSReport(const char *format, ...);
void *fn_801722A4(void **self) {
    if (*(int *)self == 2)
        return self[1];
    fn_8016F9E0(self, 2);
    OSReport(lbl_80555040);
    return 0;
}
