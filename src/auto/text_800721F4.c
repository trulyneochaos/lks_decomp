// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* memcpy(void*, const void*, unsigned long);
void DCStoreRange(void*, unsigned long);
void fn_800721F4(void *a, void *b, unsigned long c)
{
    memcpy(a, b, c);
    DCStoreRange(a, c);
}
