// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class CObject802640D0 {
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
    virtual int v14();
    virtual void v15(int, int);
    virtual int v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    char pad[0x5f8];
};

extern "C" void fn_80113448(void *);
extern "C" void fn_802EDA18(float *, float);
extern "C" void fn_80085084(void *, float);
extern "C" float fn_800862C8(int);
extern "C" float fn_8008538C(int);
extern "C" float lbl_8055CB14;
extern "C" char *strcpy(char *, const char *);
extern "C" int fn_802640D0(CObject802640D0 *self, char *src, int count, int flag)
{
    fn_80113448(self);
    if (count > 0) {
        self->v15((int)src, flag);
        if (self->v16() != 0.0f) {
            return 0;
        }
        fn_802EDA18((float *)((char *)self + 0x5f8), (float)count);
        {
            int t = (int)self->v16();
            float a = fn_800862C8(t);
            float b = fn_8008538C(t);
            fn_802EDA18((float *)((char *)self + 0x604), b / a);
            fn_80085084((void *)t, lbl_8055CB14);
        }
    } else {
        self->v15((int)src, flag);
        if (self->v16() == 0.0f) {
            return 0;
        }
        strcpy((char *)self + 0x2b0, src);
    }
    return 1;
}
