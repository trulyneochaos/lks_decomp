// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __construct_array(void *, void *, void *, int, int);
extern void fn_8007288C(void *);
extern void dtor_800728BC(void *, int);
extern void fn_800518EC(void *);
void *fn_80051880(void *p)
{
    __construct_array((char *)p + 0xc80, (void *)fn_8007288C, (void *)dtor_800728BC, 0x24, 0x144);
    fn_8007288C((char *)p + 0x3bbc);
    fn_8007288C((char *)p + 0x3be0);
    fn_8007288C((char *)p + 0x3c04);
    fn_800518EC(p);
    return p;
}
