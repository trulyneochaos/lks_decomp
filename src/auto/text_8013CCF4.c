#pragma cplusplus on

class CUnk8013CCF4_Sub {
public:
    virtual void v08();
    virtual void v0C();
    virtual int v10();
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
