// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_8016699C(void* p);
unsigned int fn_801668E0(const unsigned int* words);
void fn_80166F80(void* p);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void* fn_8016699C(void* p);
extern unsigned int fn_801668E0(const unsigned int* words);
extern void fn_80166F80(void* p);
void fn_80166F2C(unsigned int* obj, void* p)
{
    if (p == 0)
        return;
    if (fn_8016699C(obj) == p)
        *obj = fn_801668E0((const unsigned int*)*obj);
    fn_80166F80(p);
}
