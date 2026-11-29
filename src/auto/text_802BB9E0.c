// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct CbObj { int unk0; void (*cb)(int, int, int*); int unk8; int unkC; int arg; } CbObj;

void fn_802BB9E0(CbObj *p, int a, int *b)
{
    int v;
    if (*(volatile int *)&p->cb != 0) {
        v = *b;
        p->cb(p->arg, a, &v);
    }
}
