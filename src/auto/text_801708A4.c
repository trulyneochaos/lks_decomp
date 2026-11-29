// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char* fn_80059AB4(void);
int fn_801708A4(int a, int b)
{
    if (b != 0) return 0;
    {
        char* p = fn_80059AB4() + 0x24bc;
        if (p != 0) *p = 0;
    }
    return 1;
}
