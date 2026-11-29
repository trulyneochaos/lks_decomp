// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_8007E62C(void *);
void fn_8031E5A0(void *, int);
void fn_80117488(char *object, int v) {
    *(int *)(object + 0x860) = v;
    if (v >= 1) {
        *(int *)(object + 0x860) = 1;
    }
    fn_8031E5A0(fn_8007E62C(*(void **)(object + 0x540)), 2);
}
