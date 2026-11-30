// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
};

extern "C" void *fn_800EC4AC(void *);
extern "C" void fn_80051534(void);
extern "C" int fn_80050844(void *, int);
extern "C" void fn_8007F630(void);
extern "C" void fn_80121754(char *self) {
    V *v = *(V **)(self + 0x10);
    void *r;
    if (v != 0) {
        v->v26();
    }
    r = fn_800EC4AC(self);
    if (r != 0) {
        fn_80051534();
        if (fn_80050844(r, 0) != 0) {
            fn_8007F630();
        }
    }
}
