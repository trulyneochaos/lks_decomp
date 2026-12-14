// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Obj801DA0B0 {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(float); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(float); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(float *); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(float);
};
struct Owner801DA0B0 {
    char unk_0x0[0x10];
    Obj801DA0B0 *obj;
};
struct Value801DA0B0 { int kind; float value; };
struct S801DA0B0 { int kind; Value801DA0B0 *next; };
extern Owner801DA0B0 **lbl_80557778;
#pragma cplusplus reset
extern int fn_80122A28(int, int, int);
extern void fn_80181410(void *, float *);

#pragma cplusplus on
extern "C" int fn_801DA0B0(S801DA0B0 *p, int mode)
{
    float value;
    int ok;

    if (mode == 1) {
        (*lbl_80557778)->obj->s8(value);
        ok = 0;
        if (p->kind == 3 && p->next != 0)
            ok = 1;
        if (ok && p->next->kind == 1)
            p->next->value = value;
    } else {
        int obj = fn_80122A28((int)p, mode, 4);
        if (obj == 0)
            return 0;
        (*(Obj801DA0B0 **)(obj + 0x10))->s8(value);
        fn_80181410(p, &value);
    }
    return 1;
}
#pragma cplusplus reset
