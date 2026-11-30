// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800F3894(void);
void fn_803C0668(int, int, int);
int fn_800F3834(unsigned char *p)
{
    if (p[4] == 0)
        return 0;
    fn_800F3894();
    if (p[4] != 0)
        fn_803C0668(0x80, 6, 0x24);
    return 1;
}
