// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800504D8(void *p);
void fn_8011F308(char *p)
{
    void *q = *(void **)(p + 0x10);
    if (q != 0) {
        *(unsigned char *)(p + 0x3a8) = 1;
        fn_800504D8(q);
    }
}
