#pragma cplusplus on

class CSub {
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
    virtual void v11(int x, int y);
    char pad[0xe0];
    int m_e4;
};

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void SetMtx__Q34nw4r3g3d6ScnObjFQ44nw4r3g3d6ScnObj13ScnObjMtxTypePCQ34nw4r4math5MTX34(int a, int b, int c);
#pragma cplusplus on
extern "C" void fn_802465D8(int a, CSub *b)
{
    b->v11(b->m_e4, *(int *)(a + 0xc));
}

extern "C" void fn_802465F8(int a, int b)
{
    SetMtx__Q34nw4r3g3d6ScnObjFQ44nw4r3g3d6ScnObj13ScnObjMtxTypePCQ34nw4r4math5MTX34(*(int *)(a + 0xc), 0, b);
}
