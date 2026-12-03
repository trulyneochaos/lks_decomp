// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80059AB4(void);
extern void *fn_8005E180(void);
extern int fn_800994B4(void *);
int fn_802B62E4(char **self)
{
    unsigned int offset;
    void *state;
    unsigned int i;

    fn_80059AB4();
    state = fn_8005E180();
    for (i = 0, offset = 0; i < 5; i++, offset += 0x18) {
        if (*(unsigned short *)(*self + offset + 0x13d2) == 1) {
            int now = fn_800994B4(state);
            if (now - *(int *)(*self + offset + 0x13e4) > 2) {
                return 1;
            }
        }
    }
    return 0;
}
