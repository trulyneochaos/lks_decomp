// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef void (*VFn_800811A0)(void *);
extern VFn_800811A0 lbl_804A9310[];
void __dl__FPv(void *p);
void *fn_800811A0(void *p, int flag)
{
    if (p != 0) {
        *(VFn_800811A0 **)p = lbl_804A9310;
        lbl_804A9310[4](p);
        (*(VFn_800811A0 **)p)[8](p);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
#pragma cplusplus on
class C_800811A0 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
};
#pragma cplusplus reset
