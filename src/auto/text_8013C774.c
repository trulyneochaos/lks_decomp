// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class VObj { public: virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual void v31(int, int); };
class CObj { public: virtual short v2(); };
struct Self { char pad[0x10]; VObj *o; };

extern "C" int fn_8013360C(void *, void * = 0);
extern "C" int fn_801336B4(void *, void *);
extern "C" CObj *fn_80139EE0(void *, short);
#pragma cplusplus on
extern "C" int fn_8013C774(Self *self, int a, unsigned n)
{
    int tmp = a;
    int v = 1;
    if (n > 2) return -1;
    int r = fn_8013360C(&tmp);
    if (n == 2) {
        v = fn_801336B4(self, &tmp);
    }
    CObj *p = fn_80139EE0(self, self->o->v2());
    (*(void (**)(CObj *, int, int))(*(int *)p + 0x7c))(p, r, v);
    return 0;
}
