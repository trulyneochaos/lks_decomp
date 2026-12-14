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
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28(const void*, int);
};

class Group {
public:
    unsigned char pad[0x10];
    void *mHead;
    void *mTail;
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual Result2* v54(int);
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual unsigned char v64();
    virtual void v68();
    virtual Item* v6C(unsigned char);
};

class Node {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C(const void*, int, int);
};

class Result2 {
public:
    unsigned char pad[0xe];
    bool unk_0xE;
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
};

extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern char lbl_804B16D0[], lbl_804B16F4[];

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_803893CC(Group *self, const void *key, int a, int recurse)
{
    Result2 *r = self->v54(a);
    if (r != 0)
        r->unk_0xE = (key == 0);
    unsigned char n = self->v64();
    for (unsigned char i = 0; i < n; i++)
        self->v6C(i)->v28(key, a);
    if (recurse) {
        void **node = *(void ***)((char *)self + 0x14);
        void **end = (void **)((char *)self + 0x14);
        for (; node != end; node = (void **)*node) {
            if (node == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_804B16F4, 0x23d, lbl_804B16D0);
            ((Node *)(node - 1))->v5C(key, a, recurse);
        }
    }
}
#pragma cplusplus reset
