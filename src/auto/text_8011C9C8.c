// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800EC4AC(void *);
extern unsigned char fn_8014D0B8(void *);
int fn_8011C9C8(char *self)
{
    int b;

    if (*(int *)(self + 0x288) != 0 &&
        (*(unsigned int *)(self + 0x214) & 0x20000000) != 0) {
        b = 1;
    } else {
        b = 0;
    }
    if (b != 0) {
        if ((unsigned char)(fn_8014D0B8(*(void **)((char *)fn_800EC4AC(self) + 0x10)) + 0xE4) <= 1) {
            return 1;
        }
    }
    return 0;
}
