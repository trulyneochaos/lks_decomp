// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class CUnk8013C40C_Sub {
public:
    virtual void v08();
    virtual void v0C();
    virtual short v10();
};

class CUnk8013C40C_Sub2 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34(float* out);
    virtual void v38(float* out);
    virtual void v3C(float* out);
};

struct CUnk8013C40C_Entry {
    int type;
    float value;
};

struct CUnk8013C40C {
    char pad0[0x8];
    CUnk8013C40C_Entry* unk8;
    char padC[0x4];
    CUnk8013C40C_Sub* unk10;
};

extern "C" int fn_8013375C(CUnk8013C40C* self, int* arg);
extern "C" CUnk8013C40C_Sub2* fn_80139EE0(CUnk8013C40C* self, short v);
extern "C" float fn_8007235C(int);

extern "C" int fn_8013C40C(CUnk8013C40C* self, int arg, unsigned int mode)
{
    if (mode != 1) {
        return -1;
    }
    float value = fn_8007235C(fn_8013375C(self, &arg));
    short s = self->unk10->v10();
    CUnk8013C40C_Sub2* p = fn_80139EE0(self, s);
    float v[3];
    p->v3C(v);
    v[1] = value;
    p->v38(v);
    return 0;
}
