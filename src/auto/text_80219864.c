// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804A7078[];
extern void dtor_80168D18(void* p, int flag);
extern void dtor_8029EDD0(void* p, int flag);
extern void __dl__FPv(void* p);

#pragma cplusplus on

class Object80219864 {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
};

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma cplusplus on
extern "C" void* fn_80219864(Object80219864* p, int flag)
{
    if (p != 0) {
        *(char**)p = lbl_804A7078;
        p->slot10();
        dtor_80168D18((char*)p + 0x80, -1);
        dtor_8029EDD0(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
