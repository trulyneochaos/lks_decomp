// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_80473D9F[];
char *fn_80208810(void *, int);
void OSReport(const char *, ...);

int fn_80208994(void *object, int id, unsigned short mask)
{
    char *entry = fn_80208810(object, id);
    if (entry == 0) {
        OSReport(lbl_80473D9F + 0xd4, id);
        return 0;
    }
    return (*(unsigned short *)(entry + 0x12) & mask) != 0;
}
