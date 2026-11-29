// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802C3E4C(void *);
void fn_802C699C(void *object)
{
    char *state = object;
    fn_802C3E4C(state + 0x50);
    *(int *)(state + 0x44) = 5;
    state[0x30] = 1;
}
