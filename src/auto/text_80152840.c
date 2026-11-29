// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80149E4C(void *);
void fn_8014A0D8(void *);
void fn_802BE5A0(void);
void fn_80152840(char *p) {
    int s = *(int *)(p + 0x90);
    void *a = *(void **)(p + 0xac);
    if (s == 1) {
        fn_80149E4C(a);
    } else if (s == 2) {
        fn_8014A0D8(a);
        fn_802BE5A0();
    }
}
