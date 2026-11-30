// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801BF288(void *self, char *table, int offset);
extern char lbl_80472260[];
unsigned char fn_801BF330(char *self, int index)
{
    if (fn_801BF288(self, lbl_80472260, index * 0x1200 + 0x60a0) != 0) {
        *(unsigned char *)(self + 0x450) = 1;
    } else {
        *(unsigned char *)(self + 0x450) = 0;
    }
    return *(unsigned char *)(self + 0x450);
}
