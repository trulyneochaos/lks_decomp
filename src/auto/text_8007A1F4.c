// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Dispatch8007A1F4 {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10();
    virtual void unk_0x14(); virtual void unk_0x18(); virtual void unk_0x1C();
    virtual void unk_0x20(); virtual void unk_0x24(); virtual void unk_0x28();
    virtual void unk_0x2C(); virtual void unk_0x30(); virtual void unk_0x34();
    virtual void unk_0x38(); virtual void unk_0x3C(); virtual void unk_0x40();
    virtual void unk_0x44(); virtual void unk_0x48(); virtual void unk_0x4C();
    virtual void unk_0x50(); virtual void unk_0x54(); virtual void unk_0x58();
    virtual void unk_0x5C(); virtual void unk_0x60(); virtual void unk_0x64();
    virtual void unk_0x68(); virtual void unk_0x6C(); virtual void unk_0x70();
};

class Dispatch8007A1F4b {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10();
    virtual void unk_0x14(void*); virtual void unk_0x18(); virtual void unk_0x1C();
    virtual void unk_0x20();
};

class New8007A1F4b {
public:
    virtual void unk_0x08(); virtual void a0(); virtual void a1(); virtual void a2();
    virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6();
    virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10();
    virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14();
    virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18();
    virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22();
    virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26();
    virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30();
    virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34();
    virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38();
    virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42();
    virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46();
    virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50();
    virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54();
    virtual void unk_0x74(void*);
};

class New8007A1F4 {
public:
    virtual void unk_0x74();
};

class Destroy8007A1F4 {
public:
    virtual int unk_0x38();
};

class Dispatch8007A1F4c {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10();
    virtual void unk_0x14(); virtual void unk_0x18(); virtual void unk_0x1C();
    virtual void unk_0x20(); virtual void unk_0x24(); virtual void unk_0x28();
    virtual void unk_0x2C(); virtual void unk_0x30(); virtual void unk_0x34();
    virtual int unk_0x38();
};

struct Unk8007A1F4 {
    char pad0[0x178];
    Dispatch8007A1F4c* unk_0x178;
    Dispatch8007A1F4b* unk_0x17C;
    Dispatch8007A1F4* unk_0x180;
    Dispatch8007A1F4b unk_0x184;
};


struct Inner8007A1F4 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19();
    virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
    virtual void a24(); virtual void a25(); virtual void a26(); virtual int a27D();
};

struct Head8007A1F4 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19();
    virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
    virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27();
    virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31();
    virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35();
    virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39();
    virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43();
    virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47();
    virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51();
    virtual void a52(); virtual void a53(); virtual void a54();
    virtual void m54(void*);
};

struct Obj8007A1F4 {
    char pad0[0x178];
    Inner8007A1F4* p178;
    Dispatch8007A1F4b* p17c;
    Head8007A1F4* p180;
    void* p184;
};

extern void fn_8031639C(void*);
extern void fn_8007B778(char*, void*);
extern void Destroy__Q34nw4r3g3d6G3dObjFv();
#pragma cplusplus reset

#pragma cplusplus on
extern void Destroy__Q34nw4r3g3d6G3dObjFv(void*);
extern "C" void fn_8007A1F4(Unk8007A1F4* p, Dispatch8007A1F4b* q)
{
    ((New8007A1F4*)p)->unk_0x74();
    if (p->unk_0x180 != 0) {
        p->unk_0x180->unk_0x6C();
    }
    if (p->unk_0x178 != 0) {
        while (p->unk_0x178->unk_0x38() > 0) {
        }
    }
    fn_8031639C(p->unk_0x178);
    Destroy__Q34nw4r3g3d6G3dObjFv(p->unk_0x178);
    if (q != 0) {
        if (p->unk_0x17C != 0) {
            q->unk_0x14(p->unk_0x17C);
        }
        if (p->unk_0x178 != 0) {
            q->unk_0x14(p->unk_0x178);
        }
    }
    p->unk_0x178 = 0;
    p->unk_0x17C = 0;
    p->unk_0x180 = 0;
    *(char*)&p->unk_0x184 = 0;
    fn_8007B778((char*)p, q);
}
#pragma cplusplus reset
