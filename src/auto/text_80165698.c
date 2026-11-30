// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x18];
    unsigned int f0 : 13;
    unsigned int f13 : 1;
    unsigned int f14 : 1;
    unsigned int f15 : 2;
    unsigned int f17 : 15;
} S_80165698;

void fn_80165698(S_80165698 *p, unsigned int v)
{
    p->f13 = v;
}

void fn_801656A8(S_80165698 *p, unsigned int v)
{
    p->f15 = v;
}

