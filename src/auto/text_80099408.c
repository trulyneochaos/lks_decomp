// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern unsigned int fn_80072160(char *, float);
float fn_80099408(void) {
    unsigned int n = fn_80072160(lbl_804D846C, 1.0f);
    return 2.0f * (3.0f / (float)n);
}
