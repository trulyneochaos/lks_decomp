// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int pad; float v; } Inner;
typedef struct { int pad; Inner *p; } Outer;

int fn_801B7460(Outer *a, Outer *b)
{
    float y = b->p->v;
    float x = a->p->v;
    if (x < y) return -1;
    return x > y;
}
