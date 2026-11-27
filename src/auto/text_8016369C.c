// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801636E0(void* p);
extern void fn_801638F4(void* p);
extern unsigned int lbl_804A25B4[];
void* fn_8016369C(void* p)
{
    fn_801636E0(p);
    *(void**)p = lbl_804A25B4;
    fn_801638F4(p);
    return p;
}
