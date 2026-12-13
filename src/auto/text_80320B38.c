// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Child80320B38 {
public:
    virtual void c08();
    virtual void c0C();
    virtual void c10();
    virtual void c14();
    virtual void c18();
    virtual void c1C();
    virtual void c20();
    virtual void c24();
    virtual void c28();
    virtual void c2C();
};

class Obj80320B38 {
public:
    virtual void v08();
    virtual void v0C(int, int, int);
    virtual void v10();
    char unk04[0x2884];
    Child80320B38 *child;
};

extern "C" void UpdateFrame__Q34nw4r3g3d7ScnRootFv(Obj80320B38 *self)
{
    if (self->child)
        self->child->c2C();
    self->v0C(8, 0, 0);
}
