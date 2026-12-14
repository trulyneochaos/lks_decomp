// Code of main that had no source file yet: decomp.wtf gave it this one.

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
    virtual void v24(); virtual void v25(); virtual void *v0x1c(); virtual void *v0x24();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(short);
};

typedef struct Vec { float x, y, z; } Vec;
typedef struct Mtx { float m[3][4]; } Mtx;

extern "C" void *lbl_80557568;
extern float lbl_80559488;
extern float lbl_80559AF8;
extern float lbl_805595D4;
extern float lbl_80559A14;
extern "C" void *fn_8005631C(void *, int);
extern "C" V *fn_80050844(void *, int);
extern "C" int fn_800E0AA4(void *, void *, ...);
extern "C" void fn_8004FDF0(void *, void *, float, float);
extern "C" int fn_8004E66C(void *, void *);
extern "C" void fn_8007E818(void *, void *);
extern "C" void fn_800E09BC(void *, void *, void *, float);
extern "C" void fn_8031639C(void *);

extern "C" int fn_800CD714(char *self)
{
    Vec b;
    Mtx m;
    Vec a;
    V *sub;
    V *obj;
    int status = 1;

    obj = (V *)fn_8005631C(lbl_80557568, *(int *)(self + 0x20));
    if (obj == 0)
        return status;
    sub = fn_80050844(obj, 3);
    if (sub == 0)
        return status;
    switch (*(unsigned char *)(self + 0x18)) {
    case 0:
        if (fn_800E0AA4(self + 0x24, sub) != 0)
            break;
        status = 2;
        goto out;
    case 1: {
        Vec *p;

        fn_8004FDF0(obj, &m, lbl_80559488, lbl_80559AF8);
        m.m[0][1] = lbl_805595D4;
        fn_8004E66C(obj, &a);
        p = &a;
        fn_8007E818(sub, p);
        fn_800E09BC(self + 0x24, &a, &b, lbl_80559A14);
        *(unsigned char *)(self + 0x18) = *(unsigned char *)(self + 0x18) + 1;
        status = 2;
        break;
    }
    default: {
        void *p = sub->v0x24();

        if (p == 0)
            break;
        if (*(int *)((char *)p + 4) == 0)
            break;
        fn_8031639C(p);
        break;
    }
    }
out:
    return status;
}
