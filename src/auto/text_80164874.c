// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class VObj {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(int);
};
struct Ent {
    char pad[0x10]; VObj *o10; int pad14; int arr[1];
};
extern "C" int fn_801663AC(void);

extern "C" int fn_80164874(Ent *p, int i) {
    if (fn_801663AC() == 0) return 0;
    p->o10->v6(p->arr[i]);
    return 1;
}
