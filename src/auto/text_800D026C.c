// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class VBase {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v36b(); virtual void v36c(); virtual void v37(); virtual void v37b();
    virtual void v38(float); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45();
};

class VB2 : public VBase {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v36b(); virtual void v36c(); virtual void v37(); virtual void v37b();
    virtual void v37c(); virtual void v37d(); virtual void v37e();
    virtual void v38(float); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45();
};

extern void *lbl_80557568;
extern "C" void *fn_80056614(void *, int);
extern "C" void *fn_800AEE70(void);
extern "C" void fn_800B48F0(void);
extern "C" void *fn_800B4634(void *, int);
extern "C" int fn_80059C48(void);
extern "C" int fn_8004DB88(void *, int);
extern "C" void *fn_8005631C(void *, int);
extern "C" int fn_80050F40(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" void fn_800D026C(float f)
{
    unsigned int i;
    void *o;
    void *m;
    VBase *e;
    void *mgr;

    mgr = lbl_80557568;
    o = fn_80056614(mgr, 1);
    ((VBase *)o)->v38(f);
    fn_800AEE70();
    fn_800B48F0();
    for (i = 0; i < 0x1e; i++) {
        char *base = (char *)fn_800AEE70();
        e = (VBase *)fn_800B4634(base, i);
        if (e != 0) {
            if (fn_80059C48() != 0) {
                if (fn_8004DB88((char *)e + 0x210, 0x10000) == 0) {
                    m = fn_8005631C(mgr, *(int *)((char *)e + 0x288));
                    if (m != 0) {
                        if (fn_80050F40(m) != 0) {
                            ((VBase *)m)->v38(f);
                        }
                    }
                }
            }
        }
    }
}
