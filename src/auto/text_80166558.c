// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A2808[];
extern void fn_801665CC(void *);
extern void __ct__Q34nw4r3lyt24MultiArcResourceAccessorFv(void *);
extern void fn_8016369C(void);
extern void dtor_8016372C(void);
extern void __construct_array(void *, void *, void *, int, int);
extern void fn_8007288C(void *);
#pragma optimize_for_size on
void *fn_80166558(void **p)
{
    fn_801665CC(p);
    *p = lbl_804A2808;
    __ct__Q34nw4r3lyt24MultiArcResourceAccessorFv(p + 1);
    __construct_array(p + 0xc, fn_8016369C, dtor_8016372C, 0xc4, 0xc);
    fn_8007288C(p + 600);
    fn_8007288C(p + 0x261);
    return p;
}
