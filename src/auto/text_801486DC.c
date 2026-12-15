// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
typedef struct Base1486DC Base1486DC;
struct Base1486DC {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual short get();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void setF(float, float);
};
#pragma cplusplus reset
extern void fn_80134E70(void *);
extern void *fn_80134F8C(int);
extern void fn_80134E80(void *, void *);
extern void fn_8013286C(void *);
extern void fn_80149A40(void *);
extern void fn_8014E774(void *, int, int);
extern short lbl_8055AA38;
extern float lbl_8055A92C;
extern float lbl_8055A930;
extern void fn_8004FEF0(void *, int);
extern void fn_80050160(void *, int);
extern void fn_80150D10(void *);
extern void fn_8014E568(void *, short);
extern void fn_8014E57C(void *, short);
extern void fn_80153170(void *);
extern void fn_80150628(void *, short);
extern void fn_80152B98(void *, short);
extern void fn_8014A588(void *);
extern void fn_8014CC68(void *);
void fn_801486DC(char *self)
{
    char *p;
    char *q;
    int zero = 0;

    fn_80134E70(self);
    fn_80134E80(self, fn_80134F8C(0));
    *(short *)(self + 0x1a) = ((short (*)(void *))(*((void ***)*(void **)(self + 0x28)))[4])(*(void **)(self + 0x28));
    *(short *)(self + 0x18) = zero;
    fn_8013286C(*(void **)(self + 0x34));
    self[0x2e0] = zero;
    *(short *)(self + 0x38e) = zero;
    *(short *)(self + 0x390) = zero;
    *(int *)(self + 0x360) = zero;
    fn_80149A40(self);
    *(int *)(self + 0x20) |= 4;
    *(int *)(self + 0x44) = zero;
    *(int *)(self + 0x24) = zero;
    p = *(char **)(self + 0x2c);
    fn_8014E774(p, 1, 0);
    fn_8014E774(p, 2, 0);
    *(int *)(self + 0x4c) = -1;
    *(short *)(self + 0x50) = lbl_8055AA38;
    ((void (*)(void *, float, float))(*((void ***)*(void **)(self + 0x28)))[0xa8 / 4])(*(void **)(self + 0x28), lbl_8055A930, lbl_8055A92C);
    self[0x3ac] = 1;
    self[0x3ad] = zero;
    q = *(char **)(self + 0x30);
    if (q != 0) {
        fn_8004FEF0(q, 0);
        fn_80050160(q, 1);
        *(unsigned int *)(q + 0x348) &= ~0x10;
    }
    fn_80150D10(self + 0x5c);
    fn_8014E568(p, lbl_8055AA38);
    fn_8014E57C(p, lbl_8055AA38);
    fn_80153170(self + 0x2dc);
    fn_80150628(self + 0x5c, ((short (*)(void *))(*((void ***)*(void **)(self + 0x28)))[4])(*(void **)(self + 0x28)));
    fn_80152B98(self + 0x2dc, ((short (*)(void *))(*((void ***)*(void **)(self + 0x28)))[4])(*(void **)(self + 0x28)));
    fn_8014A588(self);
    fn_8014CC68(self + 0x394);
}
