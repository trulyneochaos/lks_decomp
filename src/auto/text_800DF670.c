// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80247AA0(void *);
extern void fn_80247AD8(void *);
void fn_800DF670(void *self)
{
    unsigned char *state = self;
    if (fn_80247AA0(state + 0x28))
        fn_80247AD8(state + 0x28);
}
