// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_801722A4(void);
extern char *fn_800651A8(void);
extern void fn_80107E80(void *, void *);
int fn_8017EC6C(void *context, int command)
{
    void *entry;

    if (command != 1) {
        return 0;
    }
    entry = fn_801722A4();
    fn_80107E80(fn_800651A8() + 0xC8, entry);
    return 1;
}
