// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void* fn_80122A28(void* a, void* b, int c);
extern void* fn_800AEE70(void);
extern void fn_800B8C3C(void* p, unsigned short v);

#pragma cplusplus on

#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
#define V40(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3) V4(n##4) V4(n##5) V4(n##6) V4(n##7) V4(n##8) V4(n##9)

class Object802041B0 {
public:
    V40(0) V40(1) V40(2)
    V4(30) V4(31) V4(32) V4(33) V4(34)
    virtual void v35a();
    virtual unsigned short slot23C();
};

#undef V4
#undef V40

#pragma cplusplus reset
