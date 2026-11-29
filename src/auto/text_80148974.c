// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80149E58(void*);
extern void fn_80148888(void*);
void fn_80148974(void **self) {
    char *state;
    fn_80149E58(self);
    fn_80148888(self);
    state = self[12];
    if (state != 0)
        *(short *)(state + 0x406) = -1;
}
