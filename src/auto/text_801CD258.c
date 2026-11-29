// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801813B0(void *, float *);
extern void fn_80072390(float *);
extern int fn_80181410(void *, void *);
int fn_801CD258(char *self) {
    float v[3];

    fn_801813B0(self + 0x18, v);
    fn_80072390(v);
    fn_80181410(self, v);
    return 1;
}
