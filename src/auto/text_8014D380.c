// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void OSReport(const char*, ...);
extern char lbl_804677E0[];
extern int fn_8008D818(int, char*);
void fn_8014D380(char* p, unsigned int index)
{
    if (index >= 0x100)
        OSReport(lbl_804677E0);
    fn_8008D818(index, *(char**)(p + 0xe8) + 0xf0);
}
