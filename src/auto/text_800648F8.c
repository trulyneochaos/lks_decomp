// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80084C38(void*);
void* fn_800648F8(void* p)
{
    fn_80084C38((char*)p + 0x90);
    *(int*)p = 0;
    return p;
}
