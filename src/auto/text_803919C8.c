// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class CSub2 {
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
    virtual int v10();
    virtual void v11();
    virtual int v12();
};

extern "C" unsigned long fn_80059AB4(void);
extern "C" void *fn_8008FB58(void *node, unsigned long key);
extern "C" void fn_802C5340(void *obj, float f1, float f2, float f3);

extern "C" int fn_803919C8(unsigned long key, float f1, float f2, float f3)
{
    void *p = fn_8008FB58((char *)fn_80059AB4() + 0x1684, key);
    void *obj;

    if (p == 0)
        obj = 0;
    else if (*(unsigned char *)((char *)p + 0x19) != 0x32)
        obj = 0;
    else {
        obj = p;
        if (((CSub2 *)obj)->v10() != 2)
            obj = 0;
    }
    if (obj == 0)
        return 0;
    ((void (*)(void *, float, float, float))fn_802C5340)(obj, f1, f2, f3);
    return 1;
}
