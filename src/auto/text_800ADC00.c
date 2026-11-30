// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

void __dl__FPv(void *);
void *dtor_800AA734(void *, short);
void fn_803C552C(void *, void *, int, int);
void *dtor_800ADC00(void *p, short f)
{
    if (p != 0) {
        fn_803C552C(p, dtor_800AA734, 0x88, 0x64);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
