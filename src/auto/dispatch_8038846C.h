#ifndef DISPATCH_8038846C_H
#define DISPATCH_8038846C_H

class Returned {
public:
    unsigned char pad[0xe];
    bool unk_0xE;
};

class Dispatch {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual Returned* v20(int);
    virtual Returned* v24(int);
};

#endif
