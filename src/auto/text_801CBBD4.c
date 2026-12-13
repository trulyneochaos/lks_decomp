// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void __construct_array(void *p, void *fn, void *dtor, int a, int b);
extern void fn_801848B0(void *);
extern void fn_801CBC54(void);
extern void dtor_801CBCA8(void);
extern void fn_801CBD08(void);
extern void dtor_801CBD38(void);
extern void fn_801CBD78(void *);

void *fn_801CBBD4(void *p)
{
    fn_801848B0((char *)p + 8);
    __construct_array((char *)p + 0x10, (void *)fn_801CBC54, (void *)dtor_801CBCA8, 0x1e4, 0x48);
    __construct_array((char *)p + 0x8830, (void *)fn_801CBD08, (void *)dtor_801CBD38, 0x30, 0x48);
    fn_801CBD78(p);
    return p;
}
