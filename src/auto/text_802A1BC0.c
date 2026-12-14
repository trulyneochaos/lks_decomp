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

extern "C" void *fn_802A1BC0(int a, void *b, float f)
{
    B8 tmp;
    int v;

    fn_802A1A3C(&tmp);
    v = (int)fn_80072160(lbl_804D846C, f);
    {
        void *r = fn_80059AB4();
        void *unk = (char *)r + 0x164c;
        void *obj;

        if (((unsigned char *)r)[0x1680] != 0) {
            obj = (char *)unk + 0x10;
            obj = fn_800733DC(0x2c, obj);
            if (obj != 0) {
                fn_802A1A3C(&tmp);
            }
            fn_8007347C(obj, (char *)unk + 0x10);
            fn_803C7660(0, 0, 0);
        } else {
            obj = 0;
        }
        if (obj != 0) {
            memcpy(obj, &tmp, 0x2c);
            v = (int)fn_8008FBA8(unk, obj);
        } else {
            v = 0;
        }
    }
    dtor_8004B6C8(&tmp, 0);
    return (void *)v;
}
