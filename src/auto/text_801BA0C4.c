// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8032D3AC(void*);
void fn_80066E50(int*, int);
int fn_801BA0C4(char* p)
{
    int r;
    if (*(int*)(p + 0x1d8) != 0) {
        return fn_8032D3AC(p + 0x1d8);
    }
    fn_80066E50(&r, 0);
    return r;
}
