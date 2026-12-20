// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#ifdef __MWERKS__
extern void *fn_8029EF80(void);
extern void *fn_80169180(void);
extern void *fn_801A0F0C(void *);
extern void *fn_801A0F14(void *);
extern unsigned char lbl_804D6FC8[];
extern void fn_8006F764(void *, int);
extern void fn_80068A54(void *);
extern void fn_8006901C(void *, int);
extern void fn_8006902C(void *, int, int, int, int);
extern unsigned char lbl_8055B594;
extern unsigned char lbl_8055B595;
extern unsigned char lbl_8055B596;
extern unsigned char lbl_8055B597;
extern void *fn_8006C9F0(void);
extern void fn_80190C40(void *, void *);
extern void SetupGX__Q34nw4r2ut10CharWriterFv(void *);
extern void GXSetZMode(int, int, int);
extern void fn_8004AF20(void *);
extern void *fn_801BD27C(void);
extern int fn_801A6500(void *);
extern void *fn_8019BAA0(void);
extern void *fn_8019B69C(void *, int);
extern void fn_803402B8(void *, void *);
extern void dtor_8006C7DC(void *, int);
#endif
typedef void (*VirtFn)(int *, int);
typedef void (*VirtFn)(int *p, int x);
typedef void (*VirtFn2)(int *p);
#pragma cplusplus on
extern "C" void *fn_8029EF80(void);
extern "C" void *fn_80169180(void);
extern "C" void *fn_801A0F0C(void *);
extern "C" void *fn_801A0F14(void *);
extern "C" unsigned char lbl_804D6FC8[];
extern "C" void fn_8006F764(void *, int);
extern "C" void fn_80068A54(void *);
extern "C" void fn_8006901C(void *, int);
extern "C" void fn_8006902C(void *, int, int, int, int);
extern "C" unsigned char lbl_8055B594;
extern "C" unsigned char lbl_8055B595;
extern "C" unsigned char lbl_8055B596;
extern "C" unsigned char lbl_8055B597;
extern "C" void *fn_8006C9F0(void);
extern "C" void fn_80190C40(void *, void *);
extern "C" void SetupGX__Q34nw4r2ut10CharWriterFv(void *);
extern "C" void GXSetZMode(int, int, int);
extern "C" void fn_8004AF20(void *);
extern "C" void *fn_801BD27C(void);
extern "C" int fn_801A6500(void *);
extern "C" void *fn_8019BAA0(void);
extern "C" void *fn_8019B69C(void *, int);
extern "C" void fn_803402B8(void *, void *);
extern "C" void dtor_8006C7DC(void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" void fn_801A63F4(unsigned char *self)
{
    class Mode {
    public:
        virtual void Reserved0() = 0;
        virtual void Reserved1() = 0;
        virtual void Reserved2() = 0;
        virtual void Reserved3() = 0;
        virtual void SetMode() = 0;
    };
    unsigned char buf[0xb0];
    void *a;
    void *b;

    if (fn_8029EF80() == 0) {
        a = fn_801A0F0C(fn_80169180());
        b = fn_801A0F14(fn_80169180());
        ((Mode *)a)->SetMode();
        fn_8006F764(lbl_804D6FC8, 0);
        fn_80068A54(&buf[0xc]);
        fn_8006901C(&buf[0xc], 2);
        fn_8006902C(&buf[0xc], lbl_8055B594, lbl_8055B595, lbl_8055B596, lbl_8055B597);
        fn_80190C40(&buf[0xc], fn_8006C9F0());
        SetupGX__Q34nw4r2ut10CharWriterFv(&buf[0xc]);
        GXSetZMode(0, 7, 0);
        fn_8004AF20(&buf[0]);
        if (fn_801A6500(fn_801BD27C()) != 0) {
            if (*(int *)(self + 0x7c) == 3) {
                fn_803402B8(b, fn_8019B69C(fn_8019BAA0(), 0xce));
            }
        }
        dtor_8006C7DC(&buf[0xc], -1);
    }
}
