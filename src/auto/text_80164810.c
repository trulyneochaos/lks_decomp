// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class V { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(void *); };
struct S { char pad[0x10]; V *o; int pad2; int arr[1]; };
extern "C" int fn_801663AC(S *);

extern "C" int fn_80164810(S *s, int i) {
    if (fn_801663AC(s) == 0) return 0;
    s->o->v5((void *)s->arr[i]);
    return 1;
}
