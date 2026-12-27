// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A23FC[];
extern void fn_801B6E6C(void *);
extern void fn_80157F24(void);
extern void __dt__Q34nw4r3snd11SoundHandleFv(void);
extern void __construct_array(void *, void *, void *, int, int);
void *fn_80158444(void *p)
{
    fn_801B6E6C(p);
    *(void **)p = lbl_804A23FC;
    __construct_array((char *)p + 0x8c, fn_80157F24, __dt__Q34nw4r3snd11SoundHandleFv, 4, 1);
    return p;
}
