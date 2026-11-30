// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    void* p;
} Arg802DDA2C;

extern void fn_802DDA8C(void* p, void* a, Arg802DDA2C s);

void fn_802DDA2C(char* p, char* a)
{
    char* end = a + 0x960;
    Arg802DDA2C s;
    *(char**)(p + 4) = a;
    *(char**)(p + 0x1240) = end;
    s.p = a;
    *(int*)(p + 0x123c) = 0;
    fn_802DDA8C(p, a, s);
}
