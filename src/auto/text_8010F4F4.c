// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* fn_8010F5BC(int, int);
int fn_8010F4F4(int a, char* b) {
    char* p = fn_8010F5BC(a, *(int*)(b + 0x2c));
    if (p != 0) return *(int*)(p + 0x34);
    return 6;
}
