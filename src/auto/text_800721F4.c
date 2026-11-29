// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* memcpy(void*, const void*, unsigned long);
void fn_8039A500(void*, unsigned long);
void fn_800721F4(void *a, void *b, unsigned long c)
{
    memcpy(a, b, c);
    fn_8039A500(a, c);
}
