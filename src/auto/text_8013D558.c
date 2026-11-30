// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
struct VO { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(int); virtual void v6(int); virtual void v7(int); };
extern "C" unsigned fn_801336B4(void *, int *);
extern "C" VO *fn_80139EE0(void *, int);
extern "C" int fn_8013D558(void *, int);

extern "C" int fn_8013D558(void *a, int b)
{
    int loc = b;
    short s = fn_801336B4(a, &loc);
    int f = fn_801336B4(a, &loc) != 0;
    VO *o = fn_80139EE0(a, s);
    if (o == 0)
        return -1;
    o->v5(f);
    return 0;
}
