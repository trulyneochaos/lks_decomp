// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803D48F0(unsigned int *);
extern void fn_803D4978(unsigned int);
void fn_803D0C6C(unsigned int offset)
{
    unsigned int state[2];

    fn_803D48F0(state);
    state[0] += offset;
    fn_803D4978(state[0]);
}
