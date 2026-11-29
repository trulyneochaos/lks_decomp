// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8012659C(void *, void *, int *);
extern void fn_800724AC(void *);
extern float lbl_8055A5E8;
void fn_80127620(char *p, void *arg, const int *value) {
    int copy = *value;
    float initial;
    fn_8012659C(p + 0x10, arg, &copy);
    fn_800724AC(p + 0x78);
    initial = lbl_8055A5E8;
    *(float *)(p + 0x84) = initial;
    *(float *)(p + 0x8c) = initial;
    *(float *)(p + 0x88) = initial;
}
