// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80149E58(char *p);
extern void fn_801331A0(void *p);
void fn_80148DBC(char *p)
{
    fn_80149E58(p);
    fn_801331A0(*(void **)(p + 0x34));
    p[0x2e0] = 0;
    *(unsigned int *)(p + 0x24) |= 1;
}
