// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Child80321480 {
public:
    virtual void c08();
    virtual void c0C();
    virtual void c10();
    virtual void c14();
    virtual void c18();
};

class Obj80321480 {
public:
    virtual void v08();
    virtual void v0C(int, int, Child80321480 *);
    virtual void v10();
    char unk10[0xd8];
    Child80321480 *child;
};
