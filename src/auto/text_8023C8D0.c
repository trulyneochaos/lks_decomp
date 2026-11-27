// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* lbl_804A7A80[];
extern void fn_802D8EEC(int*);
void* fn_8023C8D0(void* p)
{
    *(void**)p = lbl_804A7A80;
    fn_802D8EEC((int*)((char*)p + 4));
    return p;
}
