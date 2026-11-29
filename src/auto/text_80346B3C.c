// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80068A54(void*);
extern void* fn_802CCF64(void*);
void* fn_80346B3C(void* p)
{
    fn_80068A54(p);
    fn_802CCF64((char*)p + 0xa4);
    return p;
}
