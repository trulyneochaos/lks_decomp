// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8016F998(void *);
extern char *fn_800651A8(void);
extern void fn_800FE374(char *, float, float);
int fn_8017F10C(char *p)
{
    float a = fn_8016F998(p);
    float b = fn_8016F998(p + 8);
    fn_800FE374(fn_800651A8() + 4, a, b);
    return 1;
}
