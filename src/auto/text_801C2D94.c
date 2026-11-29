// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801C3170(void*);
void fn_801C2D94(char* p)
{
    *(int*)(p + 0x400) = fn_801C3170(p + 0xd8);
    *(int*)(p + 0x3f8) = 0;
}
