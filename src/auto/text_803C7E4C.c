// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804C7E90[];
extern int fn_803C9DCC(void *p);
int fn_803C7E4C(void)
{
    int result = 0;
    char *p = lbl_804C7E90;

    while (p != 0) {
        if (((*(unsigned int *)(p + 4) >> 22) & 7) != 0 && fn_803C9DCC(p) != 0) {
            result = -1;
        }
        p = *(char **)(p + 0x4c);
    }
    return result;
}
