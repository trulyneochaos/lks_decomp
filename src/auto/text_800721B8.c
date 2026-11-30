// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800721B8(char* self, float f)
{
    *(float*)(self + 0xbc) = f;
}

void fn_800721C0(void)
{
}

void fn_800721C4(void)
{
}

void fn_800721C8(char* self, unsigned short* a, unsigned short* b)
{
    *a = *(unsigned short*)(self + 0xb2);
    *b = *(unsigned short*)(self + 0xb4);
}

unsigned short fn_800721DC(char *p) { return *(unsigned short *)(p + 0xb2); }

unsigned short fn_800721E4(char* self)
{
    return *(unsigned short*)(self + 0xb4);
}

int fn_800721EC(char* self)
{
    return *(short*)(self + 0xc6);
}

