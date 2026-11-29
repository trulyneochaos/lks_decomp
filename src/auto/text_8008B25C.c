// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8008A89C(void*);
extern char lbl_80498DBC[];
void* fn_8008B25C(void* p)
{
    fn_8008A89C(p);
    *(char**)((char*)p + 8) = lbl_80498DBC;
    return p;
}
