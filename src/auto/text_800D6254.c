// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class V8 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v4b(); virtual int v5(); };
struct M8 { short a; short b; int c; };
extern "C" int fn_800D6368(V8 *, int);

extern "C" int fn_800D6254(V8 *o, M8 *m)
{
    if (o->v5() == 0x8c && fn_800D6368(o, m->a) != 0) {
        m->c = m->c + 1;
    }
    return 0;
}
