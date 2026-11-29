// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80051F18(void *);
void fn_8005369C(char *p)
{
    if (*(void **)(p + 0x3bb0) != 0) {
        fn_80051F18(*(void **)(p + 0x3bb0));
    }
    if (*(void **)(p + 0x3bb4) != 0) {
        fn_80051F18(*(void **)(p + 0x3bb4));
    }
}
