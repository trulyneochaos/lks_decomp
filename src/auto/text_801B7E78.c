// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern unsigned char fn_80052AA4(const int *);
void fn_801B7E78(unsigned char *self, const int *entry)
{
    self[4] = fn_80052AA4(entry);
    self[5] = fn_80052AA4(entry + 2);
    self[6] = fn_80052AA4(entry + 4);
    self[7] = fn_80052AA4(entry + 6);
}
