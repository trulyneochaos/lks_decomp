// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void* lbl_804985F4[];
extern void fn_80372528();

void* fn_80083FB0(void* p, int a)
{
    *(void**)p = lbl_804985F4;
    fn_80372528((int*)((char*)p + 4), a);
    return p;
}
