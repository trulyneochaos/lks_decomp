// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80499554[];
void fn_80097D24(void* p);
void* fn_80097CE8(void* p)
{
    *(void**)p = lbl_80499554;
    fn_80097D24(p);
    return p;
}
