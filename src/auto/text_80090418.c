// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

extern void *fn_8008FB58(void *, int);

class CA80090418 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual int v20();
};

class CBase80090418 { char pad[8]; };

class CB80090418 : public CBase80090418 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14(void *);
    virtual void v18();
    virtual void v1C();
    virtual int v20();
};

extern "C" int fn_80090418(char *self, int key, int value)
{
    char *n = (char *)fn_8008FB58(self, key);

    if (n != 0 && value == (*(int (**)(void *))(*(char **)n + 0x20))(n)) {
        (*(void (**)(void *, void *))(*(char **)(self + 8) + 0x14))(self, n);
        return 1;
    }
    return 0;
}
