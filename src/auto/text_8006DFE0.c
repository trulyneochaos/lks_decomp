#pragma cplusplus on
class VObj { public: virtual void v0(); virtual void v1(int a, void *b); virtual void v2(); virtual void v3(int a); };
#pragma cplusplus reset
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8006DFE0(unsigned char *p, int v)
{
    *(int *)(p + 0xe8) = v;
}

#pragma cplusplus on
extern "C" void fn_8006DFE8(unsigned char *p)
{
    VObj *o = *(VObj **)(p + 0xe8);
    if (o != 0) {
        o->v1(0, p);
    }
}
#pragma cplusplus reset

int fn_8006E014(unsigned char *p)
{
    return *(int *)(p + 0x90) != 0;
}

int fn_8006E028(unsigned char *p)
{
    if (*(int *)(p + 0x90) == 0) {
        return 0;
    }
    return *(int *)(p + 8) == 1;
}

int fn_8006E050(unsigned char *p)
{
    if (*(int *)(p + 0x90) == 0) {
        return 0;
    }
    return *(int *)(p + 8) == 2;
}

