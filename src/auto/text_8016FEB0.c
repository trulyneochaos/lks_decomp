// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8016F9E0(void*, int);
extern void OSReport(const char*, ...);
extern const char *lbl_80555040;
void *fn_8016FEB0(void **self) {
    if (self[0] == 0)
        return self[1];
    fn_8016F9E0(self, 0);
    OSReport(lbl_80555040);
    return 0;
}
