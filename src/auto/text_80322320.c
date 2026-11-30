// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803219B8(char* a, char* b, int c);
void fn_80322320(char* p, int x, int y) {
    fn_803219B8(*(char**)(p + 4), *(char**)(p + 4) + *(int*)(p + 0x10) * 4, x);
    fn_803219B8(*(char**)(p + 8), *(char**)(p + 8) + *(int*)(p + 0x14) * 4, y);
}
