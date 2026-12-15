// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VT { void (*f[64])(void *, int); } VT;
#pragma cplusplus on
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual short v7();
    virtual void v8(); virtual short v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(int); virtual void v38(); virtual void v39(int);
};
struct Obj2 {
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3();
    virtual void w4(); virtual void w5(); virtual void w6(int);
};
extern "C" {
extern void fn_80231580(void *, unsigned short);
extern void fn_803953F0(void *);
extern void fn_800503F8(void *);
extern char *fn_80059AB4(void);
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *, int);
extern void fn_80116C14(void *, signed char, int);
extern void fn_801143C8(void *, int);
extern int fn_800EC75C(void *, int);
extern void *fn_8008FB58(void *, int);
extern void fn_802C5084(int);
extern int lbl_804F0C2C[];
}
extern "C" void fn_8011DF48(char *self)
{
    char *p = self + 0x688;
    unsigned int i;
    int k;
    void *r;
    char *obj;
    int m = 0x10000;
    m -= 1;
    for (i = 0; i < 16; i++, p += 4) {
        fn_80231580(p, m);
    }
    *(short *)(self + 0x686) = 0;
    if (*(unsigned int *)(self + 0x37c) != 0x3eb) {
        ((Obj *)self)->v37(0x3f0);
        if (*(short *)(self + 0x638) < 0) {
            fn_803953F0(self);
            *(short *)(self + 0x638) = lbl_804F0C2C[2] - 1;
        }
        if (*(int *)(self + 0x10) != 0) {
            if (*(unsigned short *)(self + 0x60c) & 4) {
                *(unsigned short *)(self + 0x60c) = (*(unsigned short *)(self + 0x60c) | 2) & 0xFFFE;
            }
            fn_800503F8(*(void **)(self + 0x10));
            *(char *)(self + 0x3a8) = 0;
            obj = fn_80059AB4();
            (*(VT **)(obj + 0x1654))->f[0x18 / 4](obj + 0x164c, *(int *)(self + 0x3ac));
        }
        *(int *)(self + 0x37c) = 0x3eb;
        k = *(int *)(self + 0x10);
        r = fn_800B3CE4(fn_800AEE70(), *(int *)(self + 0x208));
        if (r != 0 && k != 0) {
            if (*(signed char *)(self + 0x384) >= 0) {
                fn_80116C14(r, *(signed char *)(self + 0x384), -1);
                fn_801143C8(r, *(int *)(self + 0xc));
            }
            k = fn_800EC75C(self, 7);
            obj = (char *)fn_8008FB58(fn_80059AB4() + 0x164c, k);
            if (obj != 0) {
                *(int *)(obj + 0x10) = 1;
            }
        }
        fn_802C5084(((Obj *)self)->v7());
        *(signed char *)(self + 0x384) = -1;
    }
}
