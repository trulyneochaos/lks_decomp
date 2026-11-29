// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void*);
extern char lbl_8049B3F4[];
void* fn_800DA184(char* p)
{
    fn_80090740(p);
    *(void**)p = lbl_8049B3F4;
    *(int*)(p + 0x20) = 6;
    *(int*)(p + 0x28) = 15;
    *(int*)(p + 0x30) = 0;
    return p;
}
