// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int fn_800B56C4(void *, char **, int, int);
extern unsigned int fn_8012EDDC(void);
extern void fn_800B4F74(void *, void *, int);
void *fn_800B594C(void *self)
{
    char *entries[32];
    unsigned int count = fn_800B56C4(self, entries, 32, 0);
    if (count != 0) {
        char *entry = entries[fn_8012EDDC() % count];
        fn_800B4F74(self, **(void ***)(entry + 0x3bc), -1);
        return entry;
    }
    return 0;
}
