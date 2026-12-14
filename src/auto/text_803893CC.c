// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Returned {
public:
    unsigned char pad[0xe];
    bool unk_0xE;
};

class Result2;

class Item {
public:
    unsigned char pad[0x10];
    virtual void v04(const void*, int);
    virtual void v08(const void*, int);
    virtual void v0C(const void*, int);
    virtual void v10(const void*, int);
};

class Group {
public:
    unsigned char pad[0x10];
    void *mHead;
    virtual Result2* v18(int);
    virtual Result2* v1C(int);
    virtual unsigned char f20();
    virtual Item* f24(unsigned char);
};

class Node {
public:
    unsigned char pad[0x14];
    void *mNext;
    virtual void v04(const void*, int, int);
    virtual void v08(const void*, int, int);
    virtual void v0C(const void*, int, int);
    virtual void v10(const void*, int, int);
    virtual void v14(const void*, int, int);
    virtual void v18(const void*, int, int);
    virtual void v1C(const void*, int, int);
    virtual void v20(const void*, int, int);
    virtual void v24(const void*, int, int);
    virtual void v28(const void*, int, int);
    virtual void v2C(const void*, int, int);
    virtual void v30(const void*, int, int);
    virtual void v34(const void*, int, int);
    virtual void v38(const void*, int, int);
    virtual void v3C(const void*, int, int);
    virtual void v40(const void*, int, int);
    virtual void v44(const void*, int, int);
    virtual void v48(const void*, int, int);
};

class Result2 {
public:
    unsigned char pad[0xe];
    bool unk_0xE;
};

extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern char lbl_804B16D0[], lbl_804B16F4[];

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_803893CC(Group *self, const void *key, int a, int recurse)
{
    (void)self;
    (void)key;
    (void)a;
    (void)recurse;
}
#pragma cplusplus reset
