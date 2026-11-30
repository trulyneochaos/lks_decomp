// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class C802C5160 {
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
    virtual int v30();
};

extern "C" int fn_802C5160(C802C5160 *self)
{
    if (*(unsigned char *)((char *)self + 0x19) != 0x32)
        return 0;
    if (self->v30() != 2)
        return 0;
    *(unsigned int *)((char *)self + 0x3c) &= ~0x400;
    return 0;
}
