// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80051F18(void *);
void fn_800FDF00(char *p)
{
    if (*(void **)(p + 0x6c) != 0) {
        fn_80051F18(*(void **)(p + 0x6c));
    }
    if (*(void **)(p + 0x70) != 0) {
        fn_80051F18(*(void **)(p + 0x70));
    }
}
