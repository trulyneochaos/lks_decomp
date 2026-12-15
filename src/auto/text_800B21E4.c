// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
typedef struct VObj { char *vt; } VObj;
extern "C" {
extern char *fn_8012D790(void *);
extern int fn_800EC478(void *);
extern int fn_800ECBCC(void *, int);
extern int fn_800ECDAC(void *);
extern unsigned short fn_80231794(void *);
extern void *fn_800EBFA8(void *, void *, float *);
extern void fn_8012E034(void *, void *);
extern void fn_8012D810(void *, void *);
extern void fn_8012E020(void *, void *);
extern void fn_8012DB54(void *, void *);
extern const float lbl_80559438;
}
extern "C" void fn_800B21E4(int self, void *arg)
{
    class Obj {
    public:
        virtual void r0() = 0; virtual void r1() = 0; virtual void r2() = 0; virtual void r3() = 0;
        virtual void r4() = 0; virtual void r5() = 0; virtual void r6() = 0; virtual void r7() = 0;
        virtual void r8() = 0;
        virtual short getId() = 0;
        virtual void r10() = 0; virtual void r11() = 0; virtual void r12() = 0; virtual void r13() = 0;
        virtual void r14() = 0; virtual void r15() = 0; virtual void r16() = 0; virtual void r17() = 0;
        virtual void r18() = 0; virtual void r19() = 0; virtual void r20() = 0; virtual void r21() = 0;
        virtual void r22() = 0; virtual void r23() = 0; virtual void r24() = 0; virtual void r25() = 0;
        virtual void r26() = 0; virtual void r27() = 0; virtual void r28() = 0; virtual void r29() = 0;
        virtual int isBusy() = 0;
    };
    unsigned int off;
    void *found;
    unsigned int i;
    Obj *p;
    float best;
    float d;

    found = 0;
    i = 0;
    off = 0;
    best = lbl_80559438;
    for (; i < 0x5f; i++, off += 4) {
        void *r;
        p = *(Obj **)(*(char **)(self + 0x77f4) + off);
        if (p == 0)
            continue;
        if (p->isBusy() != 0)
            continue;
        if (fn_800EC478(p) != 0)
            continue;
        if (fn_800ECBCC(p, 1) != 0)
            continue;
        if ((fn_80231794(fn_8012D790(arg) + 0x10) & fn_800ECDAC(p)) == 0)
            continue;
        if ((fn_80231794(fn_8012D790(arg) + 0x10) & 1) == 0
            && p->getId() == *(short *)(fn_8012D790(arg) + 8))
            continue;
        r = fn_800EBFA8(p, arg, &d);
        if (r != 0 && d < best) {
            found = r;
            best = d;
        }
    }
    if (found != 0) {
        fn_8012E034(arg, found);
        fn_8012D810(found, arg);
        fn_8012E020(found, arg);
        fn_8012DB54(found, arg);
    }
}
