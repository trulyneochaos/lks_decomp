// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804DE428[];
extern char lbl_8046BDD1[];
char *strcpy(char *, const char *);
int sprintf(char *, const char *, ...);
int fn_802D7728(void);

char *fn_801682F8(void)
{
    strcpy(lbl_804DE428, lbl_8046BDD1 + 0x8d3);
    sprintf(lbl_804DE428, lbl_8046BDD1 + 0x8d4, (unsigned char)fn_802D7728());
    return lbl_804DE428;
}
