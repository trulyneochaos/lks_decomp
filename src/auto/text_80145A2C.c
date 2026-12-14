// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class VObj80145A2C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual short v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual int v80();
};

extern void *lbl_80557800;
int fn_80151144(void *);
void *fn_8014E8E0(void *, int);
short fn_8014D1C8(void *);
void fn_80145BC8(void *, int, int, int);
void fn_8014D614(void *, int, int);
void *fn_8014D68C(void *, int);
void *fn_800651A8(void);
void fn_8006759C(void *, void *);
#pragma use_lmw_stmw on
void fn_80145B2C(void *);

#pragma optimize_for_size on
extern "C" int fn_80145A2C(char *self)
{
    switch (*(int *)(self + 0xd4)) {
    case 0:
        if (fn_80151144(self + 0x1c) != 0) {
            int *t = (int *)lbl_80557800;
            void *o = *(void **)(self + 0x10);
            void *e = fn_8014E8E0(t, ((VObj80145A2C *)o)->v28());
            fn_80145BC8(self, (short)fn_8014D1C8(e), 0, 0);
            fn_8014D614(e, 0, 0);
            fn_8006759C(fn_800651A8(), fn_8014D68C(e, 2));
            fn_80145B2C(self);
            return 2;
        }
        break;
    case -1:
        if (((VObj80145A2C *)*(void **)(self + 0x10))->v80() != 0) {
            fn_80145B2C(self);
            return 2;
        }
        break;
    }
    return 1;
}
#pragma optimize_for_size reset
