// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char *fn_80099334(void);
void fn_800C3484(void)
{
    unsigned char *state = fn_80099334();
    state[0x10] = 0;
}
