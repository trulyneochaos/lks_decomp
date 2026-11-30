// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
extern char lbl_80473D9F[];
char *fn_80208810(void *, int);
void OSReport(const char *, ...);
unsigned char fn_80208938(void *object, int id)
{
    char *entry = fn_80208810(object, id);
    if (entry == 0) {
        OSReport(lbl_80473D9F + 0xaa, id);
        return 0;
    }
    return ((unsigned char)entry[0x18] >> 4) & 0xf;
}
