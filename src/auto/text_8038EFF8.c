// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Unk8038EFF8 {
    unsigned char pad[0xe8];
    unsigned char table[4][4];
};

extern char lbl_804B1A78[];
extern char lbl_804B1A40[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
unsigned char fn_8038EFF8(char *self, unsigned int index)
{
    (void)((index < 0x10) || (fn_8045BE3C(lbl_804B1A78, 0xbf, lbl_804B1A40), 0));
    return *(unsigned char *)(self + (index >> 2) * 4 + (index & 3) + 0xe8);
}
