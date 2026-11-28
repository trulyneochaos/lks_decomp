// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804A5168[];
extern void dtor_80168D18(void* p, int flag);
extern void dtor_801906E4(void* p, int flag);
extern void __dl__FPv(void* p);

#pragma cplusplus on

class Object801ABA64 {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
};

#pragma cplusplus reset

#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void* fn_801ABA64(void* p, int flag)
{
    if (p != 0) {
        *(char**)p = lbl_804A5168;
        (*(void (**)(void*))(*(char**)p + 0x10))(p);
        dtor_80168D18((char*)p + 0x1278, -1);
        dtor_801906E4(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
#pragma pop
