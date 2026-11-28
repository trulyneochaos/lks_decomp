// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class CUnk80142EEC_Sub {
public:
    virtual void v08();
    virtual void v0C();
    virtual int v10();
};

struct CUnk80142EEC_Entry {
    int type;
    int value;
};

struct CUnk80142EEC {
    char pad0[0x8];
    CUnk80142EEC_Entry* unk8;
    char padC[0x4];
    CUnk80142EEC_Sub* unk10;
};

extern "C" int fn_80133804(CUnk80142EEC* self, int* arg);
extern "C" void* fn_80139F24(CUnk80142EEC* self, short v);
extern "C" short fn_8014E588(void*);

#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_80142EEC(CUnk80142EEC* self, int arg)
{
    int idx = fn_80133804(self, &arg);
    int s = self->unk10->v10();
    int v = fn_8014E588(fn_80139F24(self, s));
    CUnk80142EEC_Entry* e = &self->unk8[idx];
    e->value = v;
    e->type = 2;
    return 0;
}
#pragma pop
