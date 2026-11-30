// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct V {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
};
extern "C" short fn_8016FEB0(void *);
extern "C" char *fn_80186BE4(void);
extern "C" V *fn_801870AC(char *, int);

extern "C" int fn_80174DAC(void *obj, int event)
{
    if (event != 1) {
        return 0;
    }
    short s = fn_8016FEB0(obj);
    V *v = fn_801870AC(fn_80186BE4(), s);
    if (v == 0) {
        return 0;
    }
    v->v28();
    return 1;
}
