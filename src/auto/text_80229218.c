// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8023946C(void *, float, float, float);
float fn_800F40D0(char *p);
void fn_80229218(char *p, float a, float b)
{
    float r = fn_800F40D0(p);
    fn_8023946C(p + 0x5c, r, a, b);
}
