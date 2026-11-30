#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_80168D18(void* p, int flag);
extern void dtor_8008DA9C(void* p, int flag);
extern void __dl__FPv(void* p);
void* dtor_8029EDD0(void* p, int flag)
{
    if (p != 0) {
        dtor_80168D18((char*)p + 0x18, -1);
        dtor_8008DA9C(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
