// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off

void fn_802DFA34(char* p, int v)
{
    *(int*)(p + 0x10) = v;
    *(int*)(p + 0x18) = 0;
    *(int*)(p + 0x14) = 0;
    *(unsigned char*)(p + 0x1c) = 1;
}

void fn_802DFA50(char* p)
{
    *(unsigned char*)(p + 0x1c) = 1;
}

void fn_802DFA5C(char* p)
{
    *(unsigned char*)(p + 0x1c) = 0;
}

int fn_802DFA68(char* p)
{
    if (*(unsigned int*)(p + 0x10) <= *(unsigned int*)(p + 0x18))
        return 1;
    return 0;
}
#pragma global_optimizer reset
