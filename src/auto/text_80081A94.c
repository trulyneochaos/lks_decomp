// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8028CBDC(void*);
int fn_80081A94(char* p) {
    if (*(int*)(p + 4) == 0) return 0;
    return fn_8028CBDC(p + 8) != 0;
}
