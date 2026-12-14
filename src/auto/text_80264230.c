// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Object80264230 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15(int, int);
    virtual void v16();
    virtual void v17();
    virtual int v18();
    virtual void v19();
    virtual void v20();
    virtual void v21(int);
    virtual void v22();
    char pad[0x5f8];
};

extern "C" int fn_802ED934(char *);
extern "C" void fn_802EDA24(char *);
extern "C" int fn_802ED91C(char *);
extern "C" void fn_80085084(float);
extern "C" float lbl_8055CB14;

extern "C" int fn_80264230(Object80264230 *self);
extern "C" int fn_80264230(Object80264230 *self)
{
    if (fn_802ED934((char *)self + 0x604) != 0) {
        fn_802EDA24((char *)self + 0x5f8);
        if (fn_802ED91C((char *)self + 0x5f8) != 0)
            return 1;
        self->v20();
        fn_80085084(lbl_8055CB14);
        self->v15(self->v18(), 0);
        return 0;
    }
    return 0;
}
