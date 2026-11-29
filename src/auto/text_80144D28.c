// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8013375C(void *, int *);
extern void fn_80152504(void *, float, float);
void fn_80144D28(char *p, int a)
{
    int v = a;
    float x = fn_8013375C(p, &v);
    float y = fn_8013375C(p, &v);
    fn_80152504(p + 0x1c, x, y);
}
