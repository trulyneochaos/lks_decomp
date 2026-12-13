// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800F3894(void);
void GXBegin(int, int, int);
int fn_800F37D4(unsigned char *p)
{
    if (p[4] == 0) {
        return 0;
    }
    fn_800F3894();
    if (p[4] != 0) {
        GXBegin(0x80, 6, 4);
    }
    return 1;
}
