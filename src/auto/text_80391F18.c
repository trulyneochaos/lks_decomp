// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class CSub {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual int v10();
    virtual void v11();
    virtual int v12();
};

struct Unk80391F18 {
    short f0;
    short f2;
    char f4;
    char f5;
    char f6;
    char f7;
    char f8;
    char f9;
    char fA;
    char fB;
    int fC;
    int f10;
    int f14;
    int f18;
};

extern "C" void *fn_800B3CE4(void *, void *);
extern "C" unsigned long fn_80059AB4(void);
extern "C" void *fn_800AEE70(void);
extern "C" unsigned long fn_80090110(void *a, void *b, void *c);
extern "C" void fn_80391E00(void *, void *);
struct UnkB21C0 {
    void *f0;
    void *f4;
    void *f8;
};

extern UnkB21C0 lbl_804B21C0;

#pragma cplusplus on
extern "C" int fn_80391F18(void *a, void *b, void *c)
{
    Unk80391F18 msg;
    void *obj;

    *(void **)&msg.f4 = &lbl_804B21C0;
    obj = (void *)fn_800B3CE4(fn_800AEE70(), a);
    if (obj == 0)
        return 0;
    *(short *)&msg.f14 = ((CSub *)obj)->v12();
    msg.f18 = (int)b;
    msg.fC = (int)c;
    msg.f10 = 0;
    fn_80090110((char *)fn_80059AB4() + 0x1684, (void *)fn_80391E00, &msg);
    return msg.f10 != 0;
}
