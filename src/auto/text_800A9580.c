// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800A8884(void *);
extern void fn_800A905C(void *);
void fn_800A9580(char *p)
{
    fn_800A8884(p + 8);
    fn_800A905C(p + 8);
    *(short *)p = 1;
    *(int *)(p + 4) = 0;
    p[0x4a9] = 0;
    p[0x4aa] = 0;
    p[0x4ab] = 0;
    p[0x4ac] = 0;
    p[0x4a8] = 0;
}
