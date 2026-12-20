// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#ifdef __MWERKS__
extern char lbl_804972E8[];
extern void fn_80058A88(void *);
extern void fn_80058B9C(void *, int);
extern void dtor_80059A74(void *);
extern void __construct_array(void *, void *, void *, int, int);
#endif
#pragma cplusplus on
extern "C" char lbl_804972E8[];
extern "C" void fn_80058A88(void *);
extern "C" void fn_80058B9C(void *, int);
extern "C" void dtor_80059A74(void *);
extern "C" void __construct_array(void *, void *, void *, int, int);
extern "C" void *fn_8005A4FC(void **p)
{
    fn_80058A88(p);
    *p = (void *)lbl_804972E8;
    __construct_array(p + 0x2b, (void *)fn_80058A88, (void *)dtor_80059A74, 0x9c, 1);
    fn_80058B9C(p, 0);
    return p;
}
