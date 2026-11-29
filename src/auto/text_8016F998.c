// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8016F9E0(void*, int);
extern void OSReport(const char*, ...);
extern const char *lbl_80555040;
extern const float lbl_8055AEA4;

float fn_8016F998(void *self) {
    if (*(int *)self == 1) {
        return *(float *)((char *)self + 4);
    }
    fn_8016F9E0(self, 1);
    OSReport(lbl_80555040);
    return lbl_8055AEA4;
}
