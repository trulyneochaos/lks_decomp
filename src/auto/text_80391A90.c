// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" unsigned long fn_80059AB4(void);
extern "C" void *fn_8008FB58(void *, unsigned long);
extern "C" void fn_802C5318(void *, float *);
extern "C" int fn_80391A90(unsigned long key, const float *arg)
{
    class CSub {
    public:
        virtual void v0() = 0;
        virtual void v1() = 0;
        virtual void v2() = 0;
        virtual void v3() = 0;
        virtual void v4() = 0;
        virtual void v5() = 0;
        virtual void v6() = 0;
        virtual void v7() = 0;
        virtual void v8() = 0;
        virtual void v9() = 0;
        virtual int v10() = 0;
    };
    void *p = fn_8008FB58((char *)fn_80059AB4() + 0x1684, key);
    void *obj;
    unsigned int value[3];
    const unsigned int *words = (const unsigned int *)arg;

    if (p == 0)
        obj = 0;
    else if (*(unsigned char *)((char *)p + 0x19) != 0x32)
        obj = 0;
    else {
        obj = p;
        if (((CSub *)obj)->v10() != 2)
            obj = 0;
    }
    if (obj == 0)
        return 0;
    value[0] = words[0];
    value[1] = words[1];
    value[2] = words[2];
    fn_802C5318(obj, (float *)value);
    return 1;
}
