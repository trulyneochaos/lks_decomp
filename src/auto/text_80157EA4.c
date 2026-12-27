// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern char lbl_804A23F0[];
extern char lbl_804A23FC[];
extern void fn_801B6E6C(void *);
extern void fn_80157F24(void);
extern void __dt__Q34nw4r3snd11SoundHandleFv(void);
extern void __construct_array(void *, void *, void *, int, int);
extern void fn_80083F70(void *);

void *fn_80157EA4(char *self)
{
    char *p = self + 8;
    *(char **)self = lbl_804A23F0;
    fn_801B6E6C(p);
    *(char **)p = lbl_804A23FC;
    __construct_array(p + 0x8c, fn_80157F24, __dt__Q34nw4r3snd11SoundHandleFv, 4, 1);
    fn_80083F70(self + 0x98);
    self[4] = 0;
    return self;
}
