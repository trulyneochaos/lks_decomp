// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_802863F0(void*);
extern char lbl_804A9568[];
void* fn_80281E68(void** p)
{
    fn_802863F0(p);
    *p = lbl_804A9568;
    return p;
}
