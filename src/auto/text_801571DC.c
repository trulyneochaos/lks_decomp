// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80157248(void);
extern void dtor_8005A0BC(void);
void *fn_801571DC(void *p)
{
    fn_8008239C(p);
    __construct_array((char *)p + 0xa0, (void *)fn_80157248, (void *)dtor_8005A0BC, 8, 6);
    fn_8021F140((char *)p + 0xdc);
    *(int *)((char *)p + 0xd8) = 0;
    *(int *)((char *)p + 0xd0) = 0;
    fn_80157A00(p);
    return p;
}
