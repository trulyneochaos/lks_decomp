// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804997E8[];
void fn_800A0D18(void* state)
{
    char* p = state;
    *(int*)(p + 4) = 0;
    *(void**)p = lbl_804997E8;
    *(int*)(p + 8) = 0;
    p[0xc] = 0;
    p[0xd] = 0;
}
