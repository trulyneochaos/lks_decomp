// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80126508(void *);
extern void fn_800724AC(float *);
extern char lbl_8049EFA8[];
extern const float lbl_8055A5E8;
void *fn_80127740(char *p) {
    fn_80126508(p);
    *(int *)(p + 0x10) = 0;
    *(char **)p = lbl_8049EFA8;
    fn_800724AC((float *)(p + 0x14));
    *(float *)(p + 0x20) = lbl_8055A5E8;
    return p;
}
