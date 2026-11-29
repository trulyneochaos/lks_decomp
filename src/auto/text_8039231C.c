// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80166BFC(void *, int, int);
void fn_8039231C(char *a) {
    void *p = *(void**)(a + 4);
    if (p != 0) {
        fn_80166BFC(p, 0x80, 5);
    }
}
