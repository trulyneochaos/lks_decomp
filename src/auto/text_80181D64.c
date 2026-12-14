// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80181CAC(void);
extern void dtor_80181CE4(void);
extern void __construct_array(void *, void *, void *, int, int);
extern void fn_80181DB8(void *);

void *fn_80181D64(void *p)
{
    __construct_array((char *)p + 0x89c, (void *)fn_80181CAC, (void *)dtor_80181CE4, 0xc, 0x20);
    fn_80181DB8(p);
    return p;
}
