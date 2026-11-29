// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8007AF64(void);
extern void fn_8023946C(void *, float, float, float);
void fn_800E2760(char *p, float a, float b)
{
    float r = fn_8007AF64();
    fn_8023946C(p + 0x1b0, r, a, b);
}
