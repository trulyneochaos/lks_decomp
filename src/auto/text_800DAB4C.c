// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void dtor_8009EDF0(void*, int);
void dtor_8004B6C8(void*, int);
void __dl__FPv(void*);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void* dtor_800DAB4C(void* p, int deleting) {
    if (p != 0) {
        dtor_8009EDF0((char*)p + 0x24, -1);
        if (p != 0) {
            dtor_8004B6C8(p, 0);
        }
        if (deleting > 0) __dl__FPv(p);
    }
    return p;
}
