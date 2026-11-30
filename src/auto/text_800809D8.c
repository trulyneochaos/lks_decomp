// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80081A94(char *);
extern void fn_80081DBC(char *, void *);
void fn_800809D8(char *self, unsigned int index, void *arg)
{
    if (*(unsigned char *)(self + 0x24) > index) {
        if (fn_80081A94(*(char **)(self + 0x28) + index * 0x150) != 0)
            fn_80081DBC(*(char **)(self + 0x28) + index * 0x150, arg);
    }
}
