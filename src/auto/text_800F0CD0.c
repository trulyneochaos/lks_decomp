// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800F0FFC(char *);
extern unsigned short fn_80231958(void *);
char *fn_800F0CD0(char *self, short id)
{
    char *p = self + 0xc;
    char *last;
    unsigned int i;
    for (i = 0; i < 0x40; i++) {
        if (fn_800F0FFC(p) != 0 && id == fn_80231958(p + 4)) {
            return p;
        }
        last = p;
        p += 0xdc;
    }
    return 0;
}
