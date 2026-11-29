// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char* fn_801CC67C(int, int);
void fn_801CC3E0(int a, int b, unsigned short c)
{
    char* p = fn_801CC67C(a, b);
    if (p != 0) {
        *(unsigned short*)(p + 0x1e0) |= c;
    }
}
