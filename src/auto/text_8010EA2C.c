// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8010A6FC(void *p);
extern void __construct_array(void *p, void *fn, void *dtor, int a, int b);
extern void fn_8010EB70(void *p);
extern void fn_8010F718(void);
extern void dtor_8010EA88(void);
void *fn_8010EA2C(void *p)
{
    fn_8010A6FC((char *)p + 4);
    __construct_array((char *)p + 0x34, (void *)fn_8010F718, (void *)dtor_8010EA88, 0x40, 0x40);
    fn_8010EB70(p);
    return p;
}
