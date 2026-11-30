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
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15(int, int, int);
};
struct Ent2 {
    char pad[0x18]; int arr[1];
};
extern "C" int fn_801663AC(void);

extern "C" int fn_80164978(Ent2 *p, int i, VObj *o) {
    if (fn_801663AC() == 0) return 0;
    if (o == 0) return 0;
    o->v15(p->arr[i], 1, 0);
    return 1;
}
