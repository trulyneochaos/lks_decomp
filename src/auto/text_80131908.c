// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_8007342C(int, int);
void* memset(void*, int, unsigned long);
void* fn_80131908(int* a, int n) {
    int size = n * 0x24;
    void* p = fn_8007342C(size, a[0x14 / 4]);
    memset(p, 0, size);
    return p;
}
