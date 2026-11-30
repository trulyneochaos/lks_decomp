// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

class V {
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
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(short);
};

extern short lbl_8055AA38;
extern void *lbl_80557568;
extern "C" int fn_8004B4C4(void);
extern "C" void *fn_8005631C(void *, int);
extern "C" short fn_8014CF6C(int);

extern "C" void fn_8004FEF0(V *self, int id)
{
    short s;
    if (fn_8004B4C4() == 0)
        return;
    s = lbl_8055AA38;
    if (id != 0) {
        void *o = fn_8005631C(lbl_80557568, id);
        if (o != 0)
            s = fn_8014CF6C(*(int *)((char *)o + 0x10));
    }
    self->v46(s);
}
