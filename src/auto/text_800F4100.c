// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804995B0[];
extern void fn_800F4178(void);
extern void dtor_800F41D4(void);
extern void __construct_array(void *, void *, void *, int, int);
extern void fn_8007288C(void *);
extern void fn_80100404(void *);
extern void fn_8010FC90(void *);
extern void fn_800F4228(void *, int);
void *fn_800F4100(void *p)
{
    char *c = (char *)p;
    __construct_array(p, (void *)fn_800F4178, (void *)dtor_800F41D4, 0x4c, 0x13);
    fn_8007288C(c + 0x5b4);
    fn_80100404(c + 0x5d8);
    *(void **)(c + 0x102c) = lbl_804995B0;
    fn_8010FC90(c + 0x1054);
    fn_800F4228(p, 0);
    return p;
}
