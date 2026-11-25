// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_80068344(void *p);
extern void fn_800A20D4(void *p);
void fn_80068A44(void* p)
{
    fn_800A20D4((char*)p - 0x18);
}

void fn_80068A4C(void* p)
{
    dtor_80068344((char*)p - 0x18);
}
