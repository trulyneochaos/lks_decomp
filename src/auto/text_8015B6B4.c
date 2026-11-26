// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802A5CF8(void *);
void fn_8015B7B4(void *p)
{
    fn_802A5CF8((char *)p + 0x1704);
}

unsigned char fn_8015B7C4(void* p)
{
    return *(unsigned char*)((char*)p + 0x7b18);
}

void fn_8015B7CC(void *p, unsigned char v)
{
    *(unsigned char *)((char *)p + 0x7b18) = v;
}

int fn_8015B7D4(void)
{
    return 0x1;
}

