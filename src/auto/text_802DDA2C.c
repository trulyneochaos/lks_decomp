// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802DDA8C(void* p, ...);
void fn_802DDA2C(char* p, char* a)
{
    char* end = a + 0x960;
    *(char**)(p + 4) = a;
    *(char**)(p + 0x1240) = end;
    *(int*)(p + 0x123c) = 0;
    fn_802DDA8C(p, a);
}
