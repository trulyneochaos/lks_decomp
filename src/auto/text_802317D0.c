// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80557A30;
extern void fn_8020A2F4(void);
extern char *fn_803C9838(void *, char *, unsigned short, int, void (*)(void));
void fn_802317D0(char *self, unsigned short id)
{
    struct {
        char prefix[0x40];
        unsigned short id;
        char suffix[0x26];
    } key;
    char *entry;

    key.id = id;
    entry = fn_803C9838(&key, *(char **)(lbl_80557A30 + 0xc8),
                        *(unsigned short *)(lbl_80557A30 + 0xe6), 0x68, fn_8020A2F4);
    *(char **)(self + 4) = entry;
    if (entry != 0)
        *(unsigned short *)self = (unsigned int)((entry - *(char **)(lbl_80557A30 + 0xc8)) / 0x68) / 0x68;
}
