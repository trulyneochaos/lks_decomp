// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma cplusplus on
class B8 {
public:
    virtual void v08();
    virtual void v0c();
    virtual void v14();
};
extern "C" char lbl_804D846C[];
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *fn_802A1A3C(void *self);
extern "C" void *fn_80072160(void *self, float f);
extern "C" void *fn_80059AB4(void);
extern "C" void *fn_800733DC(int, void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void fn_803C7660(int, int, int);
extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" void *fn_8008FBA8(void *, void *);
extern "C" void dtor_8004B6C8(void *, short);
extern "C" char lbl_804D846C[];
#pragma cplusplus reset

#pragma use_lmw_stmw on
extern "C" void *fn_802A1BC0(int a, void *b, float f)
{
    char tmp[0x1c0];
    char *obj;
    void *desc;
    void *p;
    int v;

    fn_802A1A3C(tmp + 0x20);
    v = (int)fn_80072160(lbl_804D846C, f);
    obj = (char *)fn_80059AB4() + 0x164c;
    p = 0;
    if (*(unsigned char *)(obj + 0x34) != 0) {
        desc = obj + 0x10;
        p = fn_800733DC(0x2c, desc);
        if (p != 0) {
            fn_802A1A3C(tmp + 0x20);
        }
        fn_8007347C(p, desc);
        fn_803C7660(0, 0, 0);
    }
    if (p != 0) {
        memcpy(p, tmp + 0x20, 0x2c);
        v = (int)fn_8008FBA8(obj, p);
    }
    dtor_8004B6C8(tmp + 0x20, 0);
    return (void *)v;
}
