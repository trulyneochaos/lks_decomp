// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8011CB88(char* p, unsigned int id)
{
    int a = *(int*)(p + 0x288);
    unsigned int cur = a ? *(unsigned int*)(p + 0x208) : (unsigned int)-1;
    if (cur == id) {
        int b;
        if (a != 0 && (*(unsigned int*)(p + 0x214) & 0x20000000) != 0) b = 1;
        else b = 0;
        if (b != 0) return 1;
    }
    return 0;
}
