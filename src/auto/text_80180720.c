// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class B80180720 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
};
#pragma cplusplus reset

#ifdef __MWERKS__
extern int fn_8018507C();
#else
extern int fn_8018507C(...);
#endif
#ifdef __MWERKS__
extern int fn_8015371C();
#else
extern int fn_8015371C(...);
#endif
#ifdef __MWERKS__
extern int *fn_80153EB4();
#else
extern int *fn_80153EB4(...);
#endif
#ifdef __MWERKS__
extern short fn_80185D10();
#else
extern short fn_80185D10(...);
#endif
#ifdef __MWERKS__
extern void fn_8017FE34();
#else
extern void fn_8017FE34(...);
#endif
#pragma use_lmw_stmw on
int fn_80180720(int a, int b, int c, int d)
{
    int obj;
    int buf2[3];
    int buf1[3];
    short r;
    int *p;
    int ret = 0;

    obj = fn_8018507C();
    p = fn_80153EB4(fn_8015371C(), 1);
    (*(void (**)(int *, int *))(*(int *)p + 0x30))(p, buf1);
    (*(void (**)(int *, int *))(*(int *)p + 0x3c))(p, buf2);
    r = fn_80185D10(obj, buf1, buf2, c, b);
    if (r != -1) {
        if (d != 0) {
            fn_8017FE34(a);
        }
        ret = 1;
    }
    return ret;
}
