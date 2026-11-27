// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80498F54[];
void fn_8016371C(void* p);
void* fn_801636E0(void* p)
{
    *(void**)p = lbl_80498F54;
    fn_8016371C(p);
    return p;
}
