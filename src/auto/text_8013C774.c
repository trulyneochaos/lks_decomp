// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8013360C();
extern int fn_801336B4();
extern char *fn_80139EE0();
int fn_8013C774(int self, int a, unsigned int n)
{
    int tmp;
    int r31;
    char *p;

    if (n > 2) return -1;
    tmp = a;
    r31 = 1;
    {
        int r30 = fn_8013360C(&tmp);
        if (n == 2) {
            r31 = fn_801336B4(self, &tmp);
        }
        {
            char *o = *(char **)(self + 0x10);
            short v = (*(short (**)(char *))(*(int *)o + 0x10))(o);
            p = fn_80139EE0(self, v);
        }
        (*(void (**)(char *, int, int))(*(int *)p + 0x7c))(p, r30, r31);
    }
    return 0;
}
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class VObj { public: virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual void v31(int, int); };
class CObj { public: virtual short v2(); };
struct Self { char pad[0x10]; VObj *o; };
