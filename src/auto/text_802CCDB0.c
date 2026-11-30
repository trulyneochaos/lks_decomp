// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8004BDB4(void *);
extern char lbl_8048580A[];
extern const float lbl_8055DAEC;
void OSReport(const char *, ...);
int fn_802CCDB0(unsigned char *p)
{
    fn_8004BDB4(p + 0xc);
    if (lbl_8055DAEC == *(float *)(p + 0xc) && lbl_8055DAEC == *(float *)(p + 0x14)) {
        OSReport(lbl_8048580A);
        return 0;
    }
    return 1;
}
