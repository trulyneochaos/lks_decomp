// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char __files[];
extern int fflush(void *p);
int __flush_all(void)
{
    int result = 0;
    char *p = __files;

    while (p != 0) {
        if (((*(unsigned int *)(p + 4) >> 22) & 7) != 0 && fflush(p) != 0) {
            result = -1;
        }
        p = *(char **)(p + 0x4c);
    }
    return result;
}
