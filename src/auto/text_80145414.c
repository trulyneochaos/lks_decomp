// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void fn_80145414(char *);
class VObj80145414 {
public:
    virtual short v08(); virtual void v0C(); virtual short v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual short v28(); virtual short v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(char *, int);
};

extern "C" void *lbl_80557800;
extern "C" char lbl_80467527[];
extern "C" float lbl_8055A8E4;
extern "C" int fn_8014E8E0(void *, short);
extern "C" int fn_8014D1C8(int);
extern "C" int fn_801450A8(void *, short, int, float *, float *);
extern "C" void fn_80152504(void *, float, float);
extern "C" int fn_8014A978(void);
extern "C" void fn_8014B214(int, short);
extern "C" void fn_80148B54(void *, int);

extern "C" void fn_80145414(char *self)
{
    float pos[2];
    short id;
    void *obj;

    id = (short)fn_8014D1C8((int)fn_8014E8E0(lbl_80557800, ((VObj80145414 *)((void **)self)[4])->v28()));
    if (fn_801450A8(self, id, 0, pos, (float *)(self + 0xe0)) == 0) {
        (*(VObj80145414 **)(self + 0x10))->v7C(lbl_80467527 + 0x7d, 0x11);
        *(int *)(self + 0xd4) = -1;
    } else {
        fn_80152504(self + 0x1c, *(float *)(self + 0xe0), lbl_8055A8E4);
        obj = *(void **)(self + 0x10);
        fn_8014B214(fn_8014A978(), ((VObj80145414 *)obj)->v10());
        fn_80148B54(obj, 0);
    }
}
