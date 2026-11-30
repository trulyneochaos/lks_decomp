// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct VB { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual int v12(); };
extern "C" int *fn_80106DE8(void *);
extern "C" int fn_80105470(char *p);

extern "C" int fn_80105470(char *p)
{
    int v;
    if (fn_80106DE8(p + 0xc))
        v = fn_80106DE8(p + 0xc)[1];
    else
        v = 0;
    if (v == 0x27da) {
        char *o = *(char **)(p + 0x90);
        if (o)
            return ((VB *)(o + 4))->v12();
        return 1;
    }
    return 1;
}
