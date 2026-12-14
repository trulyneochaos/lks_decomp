// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8016F998(void *p);
extern float *fn_80059AB4(void);
extern void fn_80225094(void *p);
extern void fn_8022508C(void *p, float v);
int fn_8017EA84(void *self, int mode)
{
    float v;

    if (mode != 1) {
        return 0;
    }
    v = fn_8016F998(self);
    if (v == 0.0f) {
        fn_80225094((char *)fn_80059AB4() + 0x2524);
    } else {
        fn_8022508C((char *)fn_80059AB4() + 0x2524, v);
    }
    return 1;
}
