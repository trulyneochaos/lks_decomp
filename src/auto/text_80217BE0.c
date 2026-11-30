// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804A6FD4[];
extern void dtor_800A2160(void* p, int flag);
extern void dtor_8029EDD0(void* p, int flag);
extern void __dl__FPv(void* p);

#pragma cplusplus on
class Object80217BE0 {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
};
struct Obj217BE0 { char* vt; char pad[0x78]; char* vt2; };
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

extern "C" void* fn_80217BE0(void* p, int flag)
{
    if (p != 0) {
        char* vt = lbl_804A6FD4;
        *(char**)p = vt;
        *(char**)((char*)p + 0x7c) = vt + 0x24;
        (*(void (**)(void*))(vt + 0x10))(p);
        dtor_800A2160((char*)p + 0x7c, 0);
        dtor_8029EDD0(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
