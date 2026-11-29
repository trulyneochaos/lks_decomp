// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8016F998(void);
extern void *fn_8015865C(void);
extern void fn_802477C8(void *, int, float);
int fn_801B1010(void)
{
    float value = fn_8016F998();
    fn_802477C8(fn_8015865C(), 0, value);
    return 1;
}
