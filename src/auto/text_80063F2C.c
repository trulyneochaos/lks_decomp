// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int lbl_804D6F38[4];
extern char lbl_804D6D8C[];

void fn_80063F2C(void)
{
    if (lbl_804D6F38[0] & 0x800) {
        return;
    }
    *(unsigned char *)(lbl_804D6D8C + 0x98) = 1;
}

void fn_80063F50(void)
{
    if (lbl_804D6F38[0] & 0x800) return;
    lbl_804D6D8C[0x99] = 1;
}

