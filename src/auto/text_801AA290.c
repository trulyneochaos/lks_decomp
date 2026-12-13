// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_801AA2E8(void);
extern void* fn_80192090(void*);
extern void PSVECNormalize(void*, void*);
void* fn_801AA290(void* a, void* b)
{
    void* x = fn_801AA2E8();
    void* y = fn_80192090(b);
    PSVECNormalize(y, x);
    return a;
}
