// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80083678(unsigned char *state);
int fn_8008313C(unsigned char *state)
{
    if (state[0] == 0) {
        return 0;
    }
    return fn_80083678(state + 0xc);
}
