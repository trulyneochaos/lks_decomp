// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class VObj80145500 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual short v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual int v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual int vB0();
};
extern "C" char lbl_80467527[];
extern "C" float lbl_8055A8D0;
extern "C" float lbl_8055A8E4;
extern "C" float lbl_8055A8E8;
extern "C" float lbl_8055A8EC;
extern "C" void *lbl_80557800;
extern "C" int fn_80151144(void *p);
extern "C" void *fn_8014E8E0(void *g, int id);
extern "C" short fn_8014D1C8(void *e);
extern "C" void fn_80145BC8(void *self, int a, int b, int c);
extern "C" void fn_801457A8(void *self);
extern "C" void fn_8015141C(void *p, int a, int b);
extern "C" void fn_8014F704(void *p);
extern "C" void fn_80151B38(void *p, float *pos, const char *fmt, ...);
extern "C" void fn_8014D614(void *e, int a, int b);
extern "C" void *fn_8014D6A0(void *e);
extern "C" void *fn_800651A8(void);
extern "C" void fn_8006759C(void *a, void *b);
extern "C" float SinFIdx__Q24nw4r4mathFf(float x);
extern "C" float CosFIdx__Q24nw4r4mathFf(float x);

extern "C" int fn_80145500(char *self)
{
    switch (*(int *)(self + 0xd4)) {
    case 0:
        if (fn_80151144(self + 0x1c) != 0) {
            VObj80145500 *o = (VObj80145500 *)*(void **)(self + 0x10);
            ((void (*)(VObj80145500 *, char *, int))(*(void ***)o)[0x7c / 4])(o, lbl_80467527 + 0x86, 0x10);
            o = (VObj80145500 *)*(void **)(self + 0x10);
            fn_8014E8E0(lbl_80557800, o->v28());
            fn_80145BC8(self, (short)fn_8014D1C8(*(void **)(self + 0x10)), 0, 1);
            *(int *)(self + 0xd4) += 1;
        }
        break;
    case 1: {
        VObj80145500 *o = (VObj80145500 *)*(void **)(self + 0x10);
        float pos[3];
        if (o->v80() == 0)
            break;
        o = (VObj80145500 *)*(void **)(self + 0x10);
        ((void (*)(VObj80145500 *, float *))(*(void ***)o)[0x30 / 4])(o, &pos[1]);
        pos[0] = pos[1] + lbl_8055A8E8 * SinFIdx__Q24nw4r4mathFf(lbl_8055A8E8 * *(float *)(self + 0xe0));
        pos[2] = pos[3] + lbl_8055A8E8 * CosFIdx__Q24nw4r4mathFf(lbl_8055A8E8 * *(float *)(self + 0xe0));
        fn_8015141C(self + 0x1c, 1, 0);
        fn_8015141C(self + 0x1c, 4, 0);
        fn_8014F704(self + 0x1c);
        fn_80151B38(self + 0x1c, &pos[1], lbl_80467527 + 0x8b, lbl_8055A8EC);
        o = (VObj80145500 *)*(void **)(self + 0x10);
        ((void (*)(VObj80145500 *, float, float))(*(void ***)o)[0xa8 / 4])(o, lbl_8055A8D0, lbl_8055A8E4);
        *(int *)(self + 0xd4) += 1;
        break;
    }
    case 2: {
        void *e;
        if (fn_80151144(self + 0x1c) != 0) {
            VObj80145500 *o = (VObj80145500 *)*(void **)(self + 0x10);
            if (o->vB0() == 0)
                break;
            o = (VObj80145500 *)*(void **)(self + 0x10);
            e = fn_8014E8E0(lbl_80557800, o->v28());
            fn_80145BC8(self, (short)fn_8014D1C8(e), 0, 0);
            fn_8014D614(e, 0, (short)fn_8014D1C8(e));
            fn_8014D614(e, 1, 0);
            fn_8006759C(fn_800651A8(), fn_8014D6A0(e));
            fn_801457A8(self);
            return 2;
        }
        break;
    }
    case 3: {
        VObj80145500 *o = (VObj80145500 *)*(void **)(self + 0x10);
        if (o->vB0() != 0) {
            fn_801457A8(self);
            return 2;
        }
        break;
    }
    }
    return 1;
}
