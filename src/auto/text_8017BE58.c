extern void OSReport(const char *format, ...);
extern const char lbl_8046D53C[];
extern float lbl_8055AF6C;
unsigned long fn_8016FEB0(void);
unsigned long fn_80059AB4(void);
void fn_8009FE20(void *a, void *b);
void fn_802C94A4(void *, float);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8017BE58(int unused, int x) {
    unsigned long h;
    if (x != 1) {
        OSReport(lbl_8046D53C + 0xcb);
        return 0;
    }
    h = fn_8016FEB0();
    fn_8009FE20((void*)fn_80059AB4(), (void*)h);
    fn_802C94A4((char*)fn_80059AB4() + 0x28f8, lbl_8055AF6C);
    return 1;
}
