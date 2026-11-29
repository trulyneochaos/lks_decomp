// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80059AB4(void);
extern void fn_801703C8(void *, void *);
int fn_8017C820(void *object, int event)
{
    char *state;

    if (event != 1) {
        return 0;
    }
    state = fn_80059AB4();
    fn_801703C8(object, *(void **)(state + 0x84));
    return 1;
}
