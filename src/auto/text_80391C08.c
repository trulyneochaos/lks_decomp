// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class CSub {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual int v12();
};

extern "C" unsigned long fn_80059AB4(void);
extern void *fn_8008FB58(void *node, unsigned long key);
extern void fn_802C4050(void *obj, unsigned long arg);
int fn_80391C08(unsigned long key, unsigned long arg)
{
    void *p = fn_8008FB58((char *)fn_80059AB4() + 0x1684, key);
    void *obj;

    if (p == 0)
        obj = 0;
    else if (*(unsigned char *)((char *)p + 0x19) != 0x32)
        obj = 0;
    else {
        obj = p;
        if ((*(int (**)(void *))((char *)(((void **)*(void **)obj)[12]) ))(obj) != 2) {}
    }
    if (obj == 0)
        return 0;
    fn_802C4050(obj, arg);
    return 1;
}
