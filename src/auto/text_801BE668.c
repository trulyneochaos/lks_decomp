// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80471B9D[];
extern unsigned char lbl_804A5928[];
extern void OSReport(const char *, ...);
extern void fn_801BF71C(unsigned char *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801BE668(unsigned char *self)
{
    unsigned int i;
    OSReport((char *)(lbl_80471B9D + 0x508), lbl_804A5928, 0x17c0, 5, 0x1a0);
    OSReport((char *)(lbl_80471B9D + 0x541), lbl_804A5928, 0x35e84, ((int *)self)[0x111], ((int *)self)[0x112]);
    for (i = 0; i < 5; i++)
        OSReport((char *)(lbl_80471B9D + 0x58d), lbl_804A5928, i);
    fn_801BF71C(self);
}
