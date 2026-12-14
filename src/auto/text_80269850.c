// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80269850(void* a, void* b)
{
    char* p = (char*)fn_80122A28(a, b, 1);
    if (p != 0) {
        p -= 0xc;
    }
    if (p == 0) {
        return 0;
    }
    p[0x2cc] = 1;
    return 1;
}
