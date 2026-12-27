// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int GetPlayerLabelString__Q34nw4r3snd12SoundArchiveCFUl();
extern int strcmp(const char *, const char *);
extern unsigned char lbl_804D9398[];
int fn_8015F49C(int unused, int idx, const char *name)
{
    unsigned char *base = lbl_804D9398;
    unsigned char *p = *(unsigned char **)(base + 0x28) + idx * 0x150;
    void *list = *(void **)(p + 4);
    unsigned int count = *(unsigned int *)(p + 0x40);
    unsigned int i;

    for (i = 0; i < count; i++) {
        if (strcmp((char *)GetPlayerLabelString__Q34nw4r3snd12SoundArchiveCFUl(list, i), name) == 0) {
            return i;
        }
    }
    return -1;
}
