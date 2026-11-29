// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8005FE94(int);
extern void *fn_800604D0(void*);
extern void *fn_8016C464(void*);
extern void fn_801703C8(void*, void*);
int fn_8017EF94(void *self) {
    void *state = fn_8005FE94(0);
    state = fn_800604D0(state);
    state = fn_8016C464(state);
    fn_801703C8(self, state);
    return 1;
}
