// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80382224(void*);
int fn_80166AE8(int* p) {
    return p[3];
}

void* fn_80166AF0(void* obj)
{
    return *(void**)((char*)obj + 0xb0);
}

extern void fn_80382224(void*);
void fn_80166AF8(void* p)
{
    fn_80382224(((void**)p)[3]);
}

