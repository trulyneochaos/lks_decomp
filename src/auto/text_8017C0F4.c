// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char* format, ...);
extern const char lbl_8046D53C[];
unsigned long fn_8016FEB0(void);
unsigned long fn_80059AB4(void);
void fn_8009FE38(void* a, void* b);
int fn_8017C0F4(int unused, int x) {
    unsigned long h;
    if (x != 1) {
        OSReport(lbl_8046D53C + 0xcb);
        return 0;
    }
    h = fn_8016FEB0();
    fn_8009FE38((void*)fn_80059AB4(), (void*)h);
    return 1;
}
