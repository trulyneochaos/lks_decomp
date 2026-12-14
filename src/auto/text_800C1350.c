// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

class V {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();     virtual void v5(char *); virtual void v6(); virtual void v7(unsigned char);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(char *, int); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(unsigned char); virtual void v38(float); virtual void v39();
    virtual void v40();     virtual void v41(); virtual void v42(float); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(float);
    virtual void v47(int, char *); virtual void v48(); virtual void v49();
};

extern void *lbl_80557568;
extern "C" void *fn_8005631C(void *, int);
extern "C" void fn_8004E590(void *, float);
extern "C" void fn_8014D614(void *, int, int);
extern "C" void fn_8014D564(void *, int, int);
extern "C" int fn_8004B504(void *);
extern "C" void *fn_8015371C();
extern "C" char *fn_80153EB4(void *, int);
extern "C" void fn_80056AF0(void *, int, int);

extern "C" void fn_800C1350(char *self)
{
    V *o;
    V *p;
    unsigned char c;
    if (*(unsigned char *)(self + 0x81) == 0)
        return;
    o = (V *)fn_8005631C(lbl_80557568, *(int *)(self + 0x20));
    if (o == 0)
        return;
    o->v5(self + 0x24);
    fn_8004E590(o, *(float *)(self + 0x30));
    fn_8014D614(*(void **)((char *)o + 0x10), 0, *(int *)(self + 0x34));
    fn_8014D564(*(void **)((char *)o + 0x10), 0x6d, 0);
    o->v37(*(unsigned char *)(self + 0x38));
    o->v42(*(float *)(self + 0x3c));
    if (*(signed char *)(self + 0x40) != 0)
        o->v14(self + 0x40, 0x11);
    p = (V *)fn_80153EB4(fn_8015371C(), fn_8004B504(o));
    if (p == 0)
        return;
    if (*(signed char *)(self + 0x60) == 0)
        return;
    p->v47(0, self + 0x60);
    p->v47(1, self + 0x60);
    c = *(unsigned char *)(self + 0x80);
    *(unsigned char *)(self + 0x81) = 0;
    if (c != 0) {
        fn_80056AF0(lbl_80557568, *(int *)(self + 0x20), 1);
        *(unsigned char *)(self + 0x80) = 0;
    }
}
