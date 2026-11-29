// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8007AF64(char *);
extern void fn_8023954C(char *, int, float, float);
void fn_800E27B4(char *p, int mode, float value) {
    float current = fn_8007AF64(p);
    fn_8023954C(p + 0x1b0, mode, current, value);
}
