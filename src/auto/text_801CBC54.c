// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

extern "C" char lbl_80497300[];
extern "C" void fn_80073D6C(void*);
extern "C" void fn_80083F70(void*);
extern "C" void fn_80247A24(void*);

inline void* operator new(unsigned long, void* p) { return p; }

class CBase {
public:
    CBase() { fn_80073D6C(this); }
    ~CBase();
    unsigned char pad[0x15c];
};

class CMember1 {
public:
    CMember1() { fn_80083F70(this); }
    ~CMember1();
    unsigned char pad[0xc];
};

class CMember2 {
public:
    CMember2() { fn_80247A24(this); }
    unsigned char pad[0x74];
};

class CDerived : public CBase {
public:
    void* operator new(unsigned long, void* p) { return p; }
    CDerived()
    {
        vtbl = lbl_80497300;
        flags = 0;
    }
    CMember1 m1;
    CMember2 m2;
    void* vtbl;
    unsigned short flags;
};

extern "C" void* fn_801CBC54(void* object) {
    unsigned char* bytes = (unsigned char*)object;

    fn_80073D6C(bytes);
    fn_80083F70(bytes + 0x15c);
    fn_80247A24(bytes + 0x168);
    *(unsigned short*)(bytes + 0x1e0) = 0;
    *(char**)(bytes + 0x1dc) = lbl_80497300;
    return object;
}
