// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct FnObj { float out; int unk4; float a; float b; float (*fn)(float, float, float); } FnObj;

void fn_802F89E0(FnObj *p, float x)
{
    p->out = p->fn(p->a, p->b, x);
}
