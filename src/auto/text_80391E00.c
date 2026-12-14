// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class CSub {
public:
    virtual int v0(void *);
    virtual int v2(void *);
    virtual int v1(void *);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual int v10();
    virtual void v11();
    virtual int v12();
};

extern "C" unsigned long fn_80059AB4(void);
extern "C" void *fn_8008FB58(void *node, unsigned long key);
extern "C" void fn_802C4050(void *obj, void *arg);
extern "C" int fn_80391E00(void *a, void *b)
{
    void *p;
    void *obj;
    void *key;
    void *arg;

    if (*(unsigned char *)((char *)a + 0x19) != 0x32)
        return 0;
    if (((CSub *)a)->v10() != 2)
        return 0;
    if (((CSub *)b)->v1(a) == 0)
        return 0;
    key = *(void **)((char *)a + 0xc);
    arg = *(void **)((char *)b + 0x4);
    p = fn_8008FB58((char *)fn_80059AB4() + 0x1684, (unsigned long)key);
    if (p == 0)
        obj = 0;
    else if (*(unsigned char *)((char *)p + 0x19) != 0x32)
        obj = 0;
    else {
        obj = p;
        if (((CSub *)obj)->v10() != 2)
            obj = 0;
    }
    if (obj != 0)
        fn_802C4050(obj, arg);
    *(int *)((char *)b + 0x8) += 1;
    return 0;
}
