// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long lbl_80557878;
extern void* fn_800733DC(unsigned long, void*);
extern void fn_80185090(void*, void*);
extern void* __alloca(unsigned int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
unsigned long fn_80185018(void* p)
{
    void* volatile sp = __alloca(0);
    void* o = fn_800733DC(0x1c, p);
    lbl_80557878 = (unsigned long)o;
    if (o != 0) {
        fn_80185090(o, p);
    }
    return lbl_80557878;
}
