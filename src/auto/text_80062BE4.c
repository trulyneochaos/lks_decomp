// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern void fn_803153F4(void);
extern void fn_80071D3C(void *);
extern void fn_80071988(void *);
extern void GXSetDither(int);
extern void fn_802A3468(void);
extern void *__ct__Q34nw4r3lyt8DrawInfoFv(void *);
extern void fn_80167498(void *);
extern unsigned long fn_80169180(void);
extern void fn_80071AA8(void *);
extern void fn_80071C4C(void *);
extern void *__dt__Q34nw4r2ut4RectFv(void *, int);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" void fn_80062BE4(void)
{
    class Task {
    public:
        virtual void slot08() = 0;
        virtual void slot0C() = 0;
        virtual void slot10() = 0;
        virtual void slot14() = 0;
        virtual void slot18() = 0;
    };
    for (;;) {
        unsigned int context[21];
        Task *second;
        Task *first;
        fn_803153F4();
        fn_80071D3C(lbl_804D846C);
        fn_80071988(lbl_804D846C);
        GXSetDither(1);
        fn_802A3468();
        __ct__Q34nw4r3lyt8DrawInfoFv(context);
        fn_80167498(context);
        second = (Task *)(fn_80169180() + 0x2690);
        first = (Task *)(fn_80169180() + 0x278);
        first->slot10();
        second->slot10();
        first->slot18();
        second->slot18();
        fn_80071AA8(lbl_804D846C);
        fn_80071C4C(lbl_804D846C);
        __dt__Q34nw4r2ut4RectFv(context, -1);
    }
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
