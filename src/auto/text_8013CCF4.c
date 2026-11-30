#pragma cplusplus on

class CUnk8013CCF4_Sub {
public:
    virtual void v08();
    virtual void v0C();
    virtual short v10();
};

struct CUnk8013CCF4_Entry {
    int type;
    int value;
};

struct CUnk8013CCF4 {
    char pad0[0x8];
    CUnk8013CCF4_Entry* unk8;
    char padC[0x4];
    CUnk8013CCF4_Sub* unk10;
};

extern "C" int fn_80133804(CUnk8013CCF4* self, int* arg);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_8013CCF4(CUnk8013CCF4* self, int arg, unsigned int mode)
{
    if (mode != 1) {
        return -1;
    }
    int idx = fn_80133804(self, &arg);
    int s = self->unk10->v10();
    CUnk8013CCF4_Entry* e = &self->unk8[idx];
    short v = (short)s;
    e->value = v;
    e->type = 2;
    return 0;
}
#pragma pop
