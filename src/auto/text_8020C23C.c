// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8020B8D4(void* self, int a, int b, void* c);
int fn_8020C310(void* self)
{
    return *(int*)((char*)self + 0x48);
}

int fn_8020C318(void* self, int a, int b, void* c)
{
    return fn_8020B8D4((char*)self + 0x44, a, b, c);
}
