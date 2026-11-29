// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_80169180(void);
char *fn_801A0F14(char *);
int fn_80341F48(const char *);
void fn_8019DF58(void);
void fn_802EC4F0(void *self)
{
    if (fn_80341F48(fn_801A0F14(fn_80169180())) == 0) {
        *(int *)((char *)self + 0x10) = 1;
        fn_8019DF58();
    }
}
