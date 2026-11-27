// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80181F60(char* p, int index);
int fn_801917E0(char* p, int index)
{
    return fn_80181F60(p + 0x32030, index);
}

char* fn_801917EC(char* p)
{
    return p + 0xBE8;
}

char* fn_801917F4(char* p) { return p + 0x10; }
