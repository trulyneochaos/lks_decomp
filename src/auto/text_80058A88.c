// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804972B8[];
void fn_80058AC4(void* p);
extern char lbl_804972B8[];
void fn_80058AC4(void* p);
void* fn_80058A88(void* p)
{
    *(void**)p = lbl_804972B8;
    fn_80058AC4(p);
    return p;
}
