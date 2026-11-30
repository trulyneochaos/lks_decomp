// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804D846C[];

extern unsigned char fn_802D7718(void);
extern void fn_800A62C4(char *, unsigned char);
extern void fn_8008B4EC(char *, void **, int);
extern void fn_800A62F8(void *, void *, int, int);

void fn_800632CC(char *self)
{
    char buf[0x4C];
    void *out;

    fn_800A62C4(buf, fn_802D7718());
    fn_8008B4EC(buf, &out, 0);
    fn_800A62F8(out, self + 0x24, ((unsigned char *)lbl_804D846C)[0x3c], 0);
    *(unsigned char *)(self + 0xA4) = 1;
}
