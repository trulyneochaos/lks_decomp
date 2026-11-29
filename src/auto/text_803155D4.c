// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_803C1804(void*);
void fn_803155D4(unsigned int* p) {
    fn_803C1804(p + 1);
    *p = (*p & 0xfffffffe) | 10;
}
