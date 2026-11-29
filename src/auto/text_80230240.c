// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80059AB4(void);
extern char *fn_8005E1B8(void);
extern void *fn_8014D6A0(void *object);
void *fn_80230240(void)
{
    char *state;

    fn_80059AB4();
    state = fn_8005E1B8();
    return fn_8014D6A0(*(void **)(state + 0x10));
}
