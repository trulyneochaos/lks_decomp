// Code of main that had no source file yet: decomp.wtf gave it this one.

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class VObj {
public:
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(float, int);
};
extern "C" char lbl_8045C2BA[];
extern "C" void OSReport(const char *, ...);
extern "C" VObj *fn_80050844(void *, int);
extern "C" void *fn_8007E62C(void);
extern "C" void fn_8031639C(void *);
extern "C" void fn_800E2B1C(void *);
extern "C" void fn_800E1B64(void *, int);
extern "C" void fn_80050700(void *, void *, void *, void *);
extern float lbl_80558630;
extern char lbl_80496F20[];

extern "C" void fn_800503F8(char *self)
{
    VObj *obj = fn_80050844(self, 3);
    if (obj != 0) {
        void *p = fn_8007E62C();
        if (p != 0) {
            if (*(int *)((char *)p + 4) != 0) {
                OSReport(lbl_8045C2BA + 0x1d2);
            }
            fn_8031639C(p);
        }
        fn_800E2B1C(obj);
        obj->v78(lbl_80558630, 1);
        fn_800E1B64(obj, 1);
        fn_80050700(self, self + 0x18, obj, *(void **)(lbl_80496F20 + 0xc));
    } else {
        OSReport(lbl_8045C2BA + 0x1dc);
    }
}
