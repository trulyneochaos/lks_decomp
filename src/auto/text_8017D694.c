// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_801722A4(void);
extern char *fn_800651A8(void);
extern void *fn_800FFBE0(void *p, int x);
extern void fn_80126864(void *p, int a, void *b);
int fn_8017D694(void *context, int command)
{
    void *entry;
    void *p;

    if (command != 1) {
        return 0;
    }
    entry = fn_801722A4();
    p = fn_800FFBE0(fn_800651A8() + 4, 0x208);
    if (p != 0) {
        fn_80126864((char *)p + 0xA8, 2, entry);
    }
    return 1;
}
