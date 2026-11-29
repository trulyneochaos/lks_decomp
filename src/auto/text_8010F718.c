// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049C640[];
extern void fn_802CCAB8(void *);
extern void fn_8010F76C(void *);
void *fn_8010F718(void *p)
{
    *(void **)((char *)p + 8) = 0;
    *(void **)((char *)p + 4) = 0;
    *(void **)p = lbl_8049C640;
    fn_802CCAB8((char *)p + 0xc);
    fn_8010F76C(p);
    return p;
}
