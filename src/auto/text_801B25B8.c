// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80169180(void);
extern int fn_8034661C(void *);
extern int fn_801703C8(void *, int);
int fn_801B25B8(void *self, int command)
{
    if (command != 1) {
        return 0;
    }
    fn_801703C8(self, fn_8034661C(fn_80169180() + 0x80dc));
    return 1;
}
