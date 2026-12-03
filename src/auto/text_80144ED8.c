// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8013375C(void *, int *);
extern float fn_8014F71C(void *, float *);
extern void fn_80152504(void *, float, float);
void fn_80144ED8(char *self, int arg) {
    float v[3];
    int a = arg;
    float w;
    v[0] = fn_8013375C(self, &a);
    v[1] = fn_8013375C(self, &a);
    v[2] = fn_8013375C(self, &a);
    w = fn_8013375C(self, &a);
    fn_8014F71C(self + 0x1c, v);
    fn_80152504(self + 0x1c, v[0], w);
}
