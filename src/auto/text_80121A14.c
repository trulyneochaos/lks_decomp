// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" float fn_800862C8(void *);
extern "C" void fn_80121A14(void *, void *, void *, void *);

class Obj80121A14 {
public:
    virtual void r0() = 0; virtual void r1() = 0; virtual void r2() = 0; virtual void r3() = 0;
    virtual void r4() = 0; virtual void r5() = 0; virtual void r6() = 0; virtual void r7() = 0;
    virtual void r8() = 0; virtual void r9() = 0; virtual void r10() = 0; virtual void r11() = 0;
    virtual void r12() = 0; virtual void r13() = 0; virtual void r14() = 0; virtual void r15() = 0;
    virtual void r16() = 0; virtual void r17() = 0; virtual float getF() = 0;
    virtual void r19() = 0; virtual void r20() = 0; virtual void r21() = 0;
};
extern "C" unsigned short fn_80231534(void *);
extern "C" void fn_80231540(int *, void *, unsigned int);
extern "C" float fn_802316E0(int *);
extern "C" float fn_802316EC(int *);
extern "C" void *fn_802316D4(int *);
extern "C" int fn_800EC954(void *, void *, int *, void *);
extern "C" int __fpclassifyf(float);
extern "C" void *fn_800AEE70(void);
extern "C" void *fn_800B2098(void *, void *, unsigned int, void *, void *);
extern "C" void fn_8012D73C(void *, void *);
extern "C" void *fn_8012D790(void *);
extern const float lbl_8055A400;

extern "C" void fn_80121A14(void *a, void *b, void *c, void *d)
{
    class Obj {
    public:
        virtual void r0() = 0; virtual void r1() = 0; virtual void r2() = 0; virtual void r3() = 0;
        virtual void r4() = 0; virtual void r5() = 0; virtual void r6() = 0; virtual void r7() = 0;
        virtual void r8() = 0; virtual void r9() = 0; virtual void r10() = 0; virtual void r11() = 0;
        virtual void r12() = 0; virtual void r13() = 0; virtual void r14() = 0; virtual void r15() = 0;
        virtual void r16() = 0; virtual void r17() = 0; virtual float getF() = 0;
        virtual void r19() = 0; virtual void r20() = 0; virtual void r21() = 0;
    };
    Obj *obj = (Obj *)c;
    unsigned short n;
    unsigned short i;
    float f30;
    float f29;
    float f28;
    int tmp[4];
    float pos[3];
    unsigned int id;
    void *r;

    if (obj == 0)
        return;
    f30 = fn_800862C8(obj);
    f29 = obj->getF();
    n = fn_80231534(a);
    for (i = 0; i < n; i++) {
        fn_80231540(tmp, a, i);
        f28 = f30 - fn_802316E0(tmp);
        if (f28 < lbl_8055A400)
            continue;
        if (f29 < fn_802316EC(tmp))
            if (!(fn_802316EC(tmp) == f28))
                continue;
        if (fn_802316EC(tmp) >= f29)
            if (f29 == f28)
                continue;
        {
            void *k = fn_802316D4(tmp);
            if (fn_800EC954(b, &pos, &tmp[4], k) == 0)
                continue;
            if (__fpclassifyf(pos[0]) == 1)
                continue;
            if (__fpclassifyf(pos[1]) == 1)
                continue;
            if (__fpclassifyf(pos[2]) == 1)
                continue;
            id = *(unsigned int *)a;
            r = fn_800B2098(fn_800AEE70(), &id, i, d, k);
            if (r == 0)
                continue;
            obj->r0();
            fn_8012D73C(r, &pos);
            *(unsigned short *)((char *)fn_8012D790(r) + 8) = (unsigned short)d;
        }
    }
}
