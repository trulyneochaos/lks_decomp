// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_80068304(void *p);
void fn_800A23DC(void* p)
{
    dtor_80068304((char*)p - 0x18);
}
