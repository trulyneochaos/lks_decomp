// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma optimization_level 4

class CUnk8013C4FC_Sub {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual short v10();
    virtual void v14(float* out);
};

class CUnk8013C4FC_Sub2 {
public:
    virtual void v00();
    virtual void v04();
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
    virtual void v30(float* out);
    virtual void v34(float* out);
};

class CUnk8013C4FC_Entry {
public:
    int type;
    float value;
};

class CUnk8013C4FC {
public:
    char pad0[0x8];
    CUnk8013C4FC_Entry* unk8;
    char padC[0x4];
    CUnk8013C4FC_Sub* unk10;
};

extern "C" int fn_80133804(CUnk8013C4FC* self, int* arg);
extern "C" CUnk8013C4FC_Sub2* fn_80139EE0(CUnk8013C4FC* self, short v);
extern "C" void fn_8013C20C(CUnk8013C4FC_Entry*, float f);

extern "C" int fn_8013C4FC(CUnk8013C4FC* self, int arg, unsigned int mode)
{
    if (mode != 3) {
        return -1;
    }
    int i0 = fn_80133804(self, &arg);
    int i1 = fn_80133804(self, &arg);
    int i2 = fn_80133804(self, &arg);
    short s = self->unk10->v10();
    CUnk8013C4FC_Sub2* p = fn_80139EE0(self, s);
    float v[3];
    p->v34(v);
    fn_8013C20C(&self->unk8[i0], v[1]);
    fn_8013C20C(&self->unk8[i1], v[2]);
    fn_8013C20C(&self->unk8[i2], v[3]);
    return 0;
}
