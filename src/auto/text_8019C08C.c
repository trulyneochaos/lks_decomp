// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_801668E0(const unsigned int *words);
unsigned int fn_8019C08C(void *unused, const unsigned int *words)
{
    if (words == 0) {
        return 0;
    }
    return fn_801668E0(words);
}

void fn_8019C0A8(int* p) {
    p[1] = 0;
}
