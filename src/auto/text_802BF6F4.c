// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    char* p;
    int v;
} Ret;

char* fn_802BFAF0(void* self, int id);
char* fn_802BEFAC(void* a, int i);
Ret fn_802BF6F4(void* a, int i)
{
    Ret r;
    char* p;
    int d;

    r.p = 0;
    r.v = -1;
    if (i < 0)
        return r;
    d = i / 1000;
    if (fn_802BFAF0(a, (short)d) == 0)
        return r;
    p = fn_802BEFAC(a, (short)(i - d * 1000));
    r.p = p;
    if (p != 0) {
        r.v = *(short*)(p + 0x10);
    }
    return r;
}
