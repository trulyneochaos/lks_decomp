// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma force_frame_pointer on
#pragma cplusplus on
class VObj8016E198 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14(void *);
};
class VObj8016E198b {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
};
#pragma cplusplus reset

extern char lbl_8046CD8C[];
extern void *lbl_80557568;
#ifdef __MWERKS__
extern void OSReport(const char *, ...);
#endif
extern void *fn_800733DC(unsigned long, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void fn_800728E4(void *, void *, int, int);
extern int fn_8016E5B0(char *);
extern void fn_8016E6C4(char *);
extern void *fn_8007BCC8(char *);
extern void fn_8007BBFC(void *);
#ifdef __MWERKS__
extern void fn_80051B3C(void *, int, int, int *, int *);
#endif
extern void fn_8009AD34(void *);
extern void fn_8009AFAC(void *, int);
extern void fn_8009B084(void *, void *);
extern int fn_8007C800(void *, void *);
extern void fn_8007EA00(void *, void *);
#ifdef __MWERKS__
extern void fn_8016F138(void *);
extern void fn_8016E654(char *);
extern void __destroy_arr(void *, void *, int, int);
#endif
extern void dtor_8004CD58(void);
#ifdef __MWERKS__
extern void fn_8016F1C4(void *, int);
#endif
extern void fn_800E7618(void *);
extern void fn_800E7670(void *);
extern void fn_8004BDB4(float *, float *);
extern void fn_800E8FB0(void *, void *, float);
#ifdef __MWERKS__
extern void fn_8016F77C(void *, float);
#endif
extern void fn_802EDA18(void *, float);
extern const float lbl_8055AE20;
extern const float lbl_8055AE27;
extern const float lbl_8055AE28;
extern const double lbl_8055AE30;
#pragma cplusplus on
extern "C" void OSReport(const char *, ...);
extern "C" void fn_80051B3C(void *, int, int, int *, int *);
extern "C" void fn_8016F138(void *);
extern "C" void fn_8016E654(char *);
extern "C" void __destroy_arr(void *, void *, int, int);
extern "C" void fn_8016F1C4(void *, int);
extern "C" void fn_8016F77C(void *, float);
#pragma cplusplus on
extern const float lbl_8055AE25;
#pragma cplusplus on
extern "C" void *fn_8016E198(char *self, void *v2, int a3, int *a4)
{
    char *obj;
    char *o2;
    char *a2 = (char *)v2;
    int idx;
    int i;
    char buf[0x140];

    idx = fn_8016E5B0(self);
    if (idx < 0) {
        OSReport(lbl_8046CD8C);
        return 0;
    }
    obj = (char *)fn_800733DC(0x880, a2);
    if (obj != 0) {
        fn_8016E6C4(obj);
    } else {
        fn_8007347C(obj, a2);
        fn_803C7660(0, 0, 0);
    }
    if (!obj) {
        goto fail;
    }
    fn_800728E4(obj + 0x4c, obj + 0x80, 0x79c, 1);
    o2 = (char *)fn_800733DC(0x138, obj + 0x4c);
    if (o2 != 0) {
        fn_8007BCC8(o2);
    } else {
        fn_8007347C(o2, obj + 0x4c);
        fn_803C7660(0, 0, 0);
    }
    *(char **)(obj + 0x70) = o2;
    if (o2 != 0) {
        ((VObj8016E198b *)o2)->vC();
    }
    *(char **)(*(char **)(a2 + 0x30) + idx * 4) = obj;
    *(int *)(buf + 0xc) = 0;
    fn_80051B3C(lbl_80557568, 4, a3, (int *)(buf + 0xc), (int *)(buf + 0x8));
    if (*(int *)(buf + 0xc) != 0) {
        fn_8009AD34(buf + 0x88);
        fn_8009AFAC(buf + 0x88, *(int *)(buf + 0xc));
        fn_8007BBFC(buf + 0x58);
        fn_8009B084(buf + 0x88, buf + 0x58);
        *(unsigned char *)(buf + 0xf0) = 0;
        *(int *)(buf + 0xf4) = 2;
        *(int *)(buf + 0xf8) = 0;
        *(char **)(buf + 0x64) = obj + 0x4c;
        if (fn_8007C800(o2, buf + 0x58) != 0) {
            *(int *)(buf + 0x10) = *(int *)(obj + 0x28);
            *(int *)(buf + 0x14) = *(int *)(obj + 0x2c);
            *(int *)(buf + 0x18) = *(int *)(obj + 0x30);
            fn_8007EA00(*(char **)(obj + 0x70), buf + 0x10);
        } else {
            OSReport(lbl_8046CD8C + 0x2a, a3);
        }
        ((VObj8016E198 *)obj)->v14(a2);
        fn_8016F138(obj);
        *(void **)(obj + 0xc) = *(void **)(a2 + 0x3c);
        fn_8016E654(a2);
        __destroy_arr(buf + 0x8c, (void *)dtor_8004CD58, 8, 0xa);
    } else {
    fail:
        OSReport(lbl_8046CD8C + 0x55, a3);
        fn_8016F1C4(obj, a3);
    }
    if (a4 != 0) {
        *a4 = idx;
    }
    fn_800E7618(buf + 0xdc);
    for (i = 0; i < 0x14; i++) {
        fn_800E7670(buf + 0xdc);
        fn_8004BDB4((float *)(buf + 0x1c), (float *)a2);
        *(float *)(buf + 0x20) = *(float *)(buf + 0x20) + (lbl_8055AE20 - (float)i);
        *(float *)(buf + 0x128) = (float)(-i);
        fn_800E8FB0(obj, buf + 0xdc, (float)i);
        if (*(unsigned char *)(buf + 0x160) != 0) {
            break;
        }
    }
    fn_8016F77C(obj, *(float *)(buf + 0x20));
    *(float *)(obj + 0x860) = lbl_8055AE25;
    fn_802EDA18(obj + 0x86c, lbl_8055AE28);
    return obj;
}
#pragma cplusplus reset
