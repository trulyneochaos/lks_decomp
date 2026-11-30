// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void OSReport(const char* format, ...);
extern const char lbl_8046D158[];
extern unsigned long fn_8016FEB0(void);
extern void *fn_801BB5A8(void);
extern void fn_801BBBC0(void *, int);

int fn_80174158(int unused, int x) {
    int h;
    if (x != 1) {
        OSReport(lbl_8046D158 + 0x81);
        return 0;
    }
    h = fn_8016FEB0();
    fn_801BBBC0(fn_801BB5A8(), h != 0);
    return 1;
}
