// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class C_8008121C {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
};
extern "C" void *lbl_804A92E0[];
extern "C" void __dl__FPv(void *p);

extern "C" void *__dt__Q34nw4r3snd7FxDelayFv(C_8008121C *p, int flag)
{
    if (p != 0) {
        *(void ***)p = lbl_804A92E0;
        p->v10();
        p->v20();
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
#pragma cplusplus reset
