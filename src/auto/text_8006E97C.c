// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8006DF44(void *);
extern void fn_8006DE8C(void *, void (*)(void));
extern void fn_8006E890(void);
void fn_8006E97C(void *self, int enabled)
{
    char *entry = *(char **)((char *)self + 4);
    int i;
    if (enabled) {
        for (i = 0; i < 32; i++, entry += 0xec) {
            fn_8006DF44(entry);
        }
    } else {
        for (i = 0; i < 32; i++, entry += 0xec) {
            fn_8006DE8C(entry, fn_8006E890);
        }
    }
}
