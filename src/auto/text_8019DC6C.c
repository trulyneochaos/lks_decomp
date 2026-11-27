// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void* fn_8019C020(void* p);
extern unsigned int fn_801668E0(const unsigned int* words);
extern void fn_80166F80(void* p);
void fn_8019DC6C(unsigned int* obj, void* p)
{
    if (p == 0)
        return;
    if (fn_8019C020(obj) == p)
        *obj = fn_801668E0((const unsigned int*)*obj);
    fn_80166F80(p);
}
