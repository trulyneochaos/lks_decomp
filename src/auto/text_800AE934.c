// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802317C4(void *);
extern void fn_802317D0(void *, unsigned int);
extern void *fn_80231858(void *);
extern char *strcpy(char *, const char *);
void fn_800AE934(char *self, int arg)
{
    int local[2];

    *(int *)(self + 0xa0) = arg;
    fn_802317C4(local);
    fn_802317D0(local, *(unsigned int *)(self + 0xa0) & 0xffff);
    if (local[1] != 0) {
        strcpy(self + 0x1c, (char *)fn_80231858(local));
        *(int *)(self + 0x94) = 0xa;
        *(int *)(self + 0x90) = *(int *)(self + 0xa0);
        *(int *)(self + 0x80) = 1;
    }
}
