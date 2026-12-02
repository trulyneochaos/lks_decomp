// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Obj801DDA70 {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual float s17();
};
struct Owner801DDA70 {
    char unk_0x0[0x10];
    Obj801DDA70 *obj;
};
struct Value801DDA70 { int kind; float value; };
struct S801DDA70 { int kind; Value801DDA70 *next; };
extern Owner801DDA70 **lbl_80557778;
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_801DDA70(S801DDA70 *p)
{
    float value = (*lbl_80557778)->obj->s17();
    int ok = 0;
    if (p->kind == 3 && p->next != 0)
        ok = 1;
    if (ok && p->next->kind == 1)
        p->next->value = value;
    return 1;
}
#pragma cplusplus reset
