// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class V { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual int v14(int, int); };
extern "C" V *fn_80165AF4(void *, int);
extern "C" void fn_80166378(void *);
extern "C" void fn_8016590C(void *, int);

extern "C" void fn_80166308(void *self, void *a, int b)
{
    V *o = fn_80165AF4(a, b);

    if (o == 0) {
        fn_80166378(self);
    } else {
        fn_8016590C(self, o->v14(b, 1));
    }
}
