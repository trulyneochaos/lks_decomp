// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8017FA20(void);
extern void fn_801811EC(void *);
extern int fn_8020F6A0(void);
extern int fn_801703C8(void *, int);
int fn_80170374(void *self, int command)
{
    if (command != 1)
        return 0;

    fn_801811EC(fn_8017FA20());
    fn_801703C8(self, fn_8020F6A0());
    return 1;
}
