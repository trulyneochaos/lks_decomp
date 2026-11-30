// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800FFBE0(int);
extern void fn_8012B234(float *);
extern int *fn_80099334(void);
extern void fn_80105C68(int, float *);
extern void fn_80105CDC(int);
void fn_8006759C(int a) {
    float v[4];
    int r = fn_800FFBE0(a + 4);
    if (r != 0) {
        fn_8012B234(v);
        v[0] = *(float *)((int *)fn_80099334())[1];
        fn_80105C68(r, v);
        fn_80105CDC(r);
    }
}
