// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct VObj { int (**vt)(struct VObj*); } VObj;
#pragma cplusplus on

class Obj802C6140 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void p6();
    virtual void p7();
    virtual void p8();
    virtual void p9();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
};
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off

int fn_802C6140(void *self, short *p)
{
    if (*(unsigned char *)((char *)self + 0x19) != 0x32) return 0;
    if (((int (*)(void *))(((void **)self)[0]))(self) != 6) return 0;
    if (*p != *(short *)((char *)self + 0x40)) return 0;
    *(unsigned char *)((char *)self + 0x30) = 1;
    return 0;
}
