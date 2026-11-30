// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char *fn_8005FE94(int);
extern int fn_80181F60(void *, int);
extern char lbl_80481C0F[];
extern void OSReport(const char *, ...);
int fn_802A5484(unsigned char *self)
{
    if (*(int *)(self + 0x24) == 0 || *(unsigned char *)(self + 0x20) != 0)
        return 1;
    if (fn_80181F60(fn_8005FE94(0) + 0x32030, 0x13) == 0) {
        OSReport(lbl_80481C0F + 0x413);
        return 1;
    }
    return 2;
}
