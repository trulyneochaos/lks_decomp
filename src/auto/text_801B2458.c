// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_8015865C(void);
void fn_8024763C(void*, int);
void fn_8016FB88(void*);
int fn_801B2458(void* p, int mode)
{
    if (mode != 1) {
        return 0;
    }
    fn_8024763C(fn_8015865C(), 0);
    fn_8016FB88(p);
    return 1;
}
