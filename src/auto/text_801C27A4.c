// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801CB2F0(void* a, void* b, int c);
extern void fn_801CB530(void* a);
extern void fn_801CB72C(void* a, int b);

void fn_801C27A4(void* self, void* arg)
{
    fn_801CB2F0(arg, *(void**)((char*)self + 4), 1);
    fn_801CB530(arg);
    fn_801CB72C(arg, (int)*(float*)((char*)self + 0xc));
}
