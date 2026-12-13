// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80497300[];
extern void fn_80073D6C(void);
extern void dtor_800740A0(void);
extern void __construct_array(void *, void *, void *, int, int);
extern void fn_801226BC(void *, int);
void *fn_80122650(void *p)
{
    __construct_array((char *)p + 8, (void *)fn_80073D6C, (void *)dtor_800740A0, 0x158, 1);
    *(short *)((char *)p + 0x16c) = 0;
    *(char **)((char *)p + 0x168) = lbl_80497300;
    fn_801226BC(p, 0);
    return p;
}
