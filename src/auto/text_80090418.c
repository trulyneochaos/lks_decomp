// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

extern "C" void *fn_8008FB58(void *, int);

class CA80090418 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual int v20();
};

class CBase80090418 { char pad[8]; };

class CB80090418 : public CBase80090418 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v14(void *);
    virtual void v18();
    virtual void v1C();
    virtual int v20();
};

extern "C" int fn_80090418(CB80090418 *self, int key, int value)
{
    CA80090418 *n = (CA80090418 *)fn_8008FB58(self, key);

    if (n != 0 && value == n->v20()) {
        self->v14(n);
        return 1;
    }
    return 0;
}
