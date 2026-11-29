// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8008D43C(void *, int);
extern void fn_800E72C4(void *, void *);
void fn_800E7248(void *object)
{
    char state[16];

    fn_8008D43C((char *)object + 0x9c, 0x78);
    fn_800E72C4(object, state);
}
