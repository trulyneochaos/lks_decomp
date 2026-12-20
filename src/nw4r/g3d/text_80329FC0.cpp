// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int v : 12; } Bf;
extern "C" void fn_80329F04(short *);
extern "C" void fn_80329FC0(int **p)
{
    short v;
    int *q = *p;
    v = (*q << 20) >> 20;
    fn_80329F04(&v);
}
