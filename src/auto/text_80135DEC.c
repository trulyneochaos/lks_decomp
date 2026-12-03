// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V35DEC {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual short v24();
};
struct Entry35DEC {
    char pad[0x28];
    V35DEC *object;
};
extern "C" void *fn_8014A978(void);
extern "C" Entry35DEC *fn_8014B214(void *, int);
extern "C" void *fn_80148A88(Entry35DEC *);
extern "C" int fn_8014D5C0(void *, int);
extern "C" int fn_80148E50(Entry35DEC *, Entry35DEC *, int);
