// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

class V {
public:
    virtual void v0(); virtual void v1(); virtual short v2();
};

struct Ctx {
    unsigned short unk0;
    unsigned short unk2;
    unsigned short unk4;
    unsigned short unk6;
    void *unk8;
    int unkC;
};

extern "C" int fn_80148A88(char *);
extern "C" int fn_8013576C(void *, void *, void *, Ctx *);
