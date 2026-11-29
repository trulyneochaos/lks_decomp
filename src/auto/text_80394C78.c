// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8004BDB4(void *);
void fn_80166BFC(void *, int, int);
void fn_80394C78(char *a) {
    if (*(int *)(a + 8) != 0) {
        fn_80166BFC(*(void **)(a + 4), 0x81, 5);
    }
}

void fn_80394C98(void *object)
{
    fn_8004BDB4((char *)object + 0xC);
}
