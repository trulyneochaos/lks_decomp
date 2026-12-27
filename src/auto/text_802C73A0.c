// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A23FC[];
extern void fn_801B6E6C(void *);
extern void fn_80157F24(void);
extern void __dt__Q34nw4r3snd11SoundHandleFv(void);
extern void __construct_array(void *, void *, void *, int, int);
extern void fn_80081EA0(void *);
void *fn_802C73A0(void *p)
{
    char *b = (char *)p + 8;
    fn_801B6E6C(b);
    *(void **)b = lbl_804A23FC;
    __construct_array(b + 0x8c, fn_80157F24, __dt__Q34nw4r3snd11SoundHandleFv, 4, 1);
    fn_80081EA0((char *)p + 0x9c);
    return p;
}
