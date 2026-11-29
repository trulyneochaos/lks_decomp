// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800A309C(void);
void fn_800FC220(void *object)
{
    *(void **)((char *)object + 0x2d0) = fn_800A309C();
}
