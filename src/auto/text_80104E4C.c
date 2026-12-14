// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct VF { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); };
struct VB { VF *p0; virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual int v12(); };
struct VC { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual int v12(); };
extern "C" int *fn_80106DE8(void *);
extern "C" int fn_8020C854(char *, unsigned int);
extern "C" int fn_800FBB5C(void *);

extern "C" int fn_80104E4C(char *p)
{
    if (*(int *)(p + 0x90)) {
        if (fn_8020C854((char *)fn_80106DE8(p + 0xc), 1))
            return 0;
        {
            char *o = *(char **)(p + 0xa4);
            if (o)
                ((VB *)o)->v12();
        }
        if (*(int *)(p + 0x90))
            fn_800FBB5C(*(void **)(p + 0x90));
        return 0;
    }
    return 0;
}
