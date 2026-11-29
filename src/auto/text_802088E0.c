// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80473D9F[];
char *fn_80208810(void *, int);
void OSReport(const char *, ...);
short fn_802088E0(void *object, int id)
{
    char *entry = fn_80208810(object, id);
    if (entry == 0) {
        OSReport(lbl_80473D9F + 0x7e, id);
        return 0;
    }
    return *(short *)(entry + 0x24);
}
