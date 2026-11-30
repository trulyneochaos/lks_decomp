// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Obj801F4BB0 {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual int s15();
};
extern Obj801F4BB0 **lbl_80557778;
struct S801F4BB0 { int kind; int *next; };
extern "C" int fn_801F4BB0(S801F4BB0 *p);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_801F4BB0(S801F4BB0 *p)
{
    int v = (*lbl_80557778)->s15();
    int ok = 0;
    if (p->kind == 3 && p->next != 0)
        ok = 1;
    if (ok && p->next[0] == 0)
        p->next[1] = v;
    return 1;
}
#pragma cplusplus reset
