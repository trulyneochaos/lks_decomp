// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern void memset(void *, int, unsigned long);
extern char lbl_8046C8F8;
extern char lbl_804A28BE[];
int fn_8016CBF0(char *self)
{
    int count = *(int *)(self + 0xcc);
    unsigned char ret;

    if (count == 0) {
        OSReport(&lbl_8046C8F8 + 0x71, &lbl_8046C8F8, 0x1d8, &lbl_8046C8F8 + 0x2f4);
        return 0;
    }
    ret = self[count * 8 + 0xcc];
    memset(self + (count - 1) * 8 + 0xd0, 0, 8);
    *(int *)(self + 0xcc) = count - 1;
    return ret;
}
