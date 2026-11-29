// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801063B0(void *);
void fn_80100960(void *object)
{
    fn_801063B0((char *)object + 0xC);
}

unsigned int fn_80100968(char *p) { return (*(unsigned int *)(p + 0xa4c) >> 1) & 1; }

