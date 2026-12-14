// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_80052AA4(const int *entry);
extern void fn_8020A944(char *self, int id, void *table, int flag);
extern void *lbl_805579B0;
extern unsigned short lbl_805579B4;
extern char lbl_804DF54C[];
int fn_8020B760(char *self, const int *entry)
{
    int id = fn_80052AA4(entry);
    fn_8020A944(lbl_804DF54C + 0x44, id, lbl_805579B0, 1);
    lbl_805579B4 = 0;
    return 1;
}
