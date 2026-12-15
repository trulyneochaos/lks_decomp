// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern int fn_8016FEB0(char *);
extern void *lbl_80557568;
extern void *fn_8005631C(void *, int);
extern int fn_8004B504(void *);
extern int fn_8014DD08(void *, short, int);
extern void fn_8014CBC0(void *, int);
extern void *fn_8014DCDC(void *, int);
extern int fn_8014CBF0(void *);
extern void fn_8014CBFC(void *, short);
extern void OSReport(const char *, ...);
extern char lbl_80478708[];

int fn_802704AC(char *self, int kind)
{
    int a, b, c;
    void *mgr;
    char *oa;
    void *ob;
    void *best;
    int bestv;
    int i;
    if (kind != 3) {
        return 0;
    }
    a = fn_8016FEB0(self);
    b = fn_8016FEB0(self + 8);
    c = fn_8016FEB0(self + 0x10);
    mgr = lbl_80557568;
    oa = fn_8005631C(mgr, a);
    if (oa == 0) {
        OSReport(lbl_80478708 + 0x2dd);
        return 0;
    }
    ob = fn_8005631C(mgr, b);
    if (ob == 0) {
        OSReport(lbl_80478708 + 0x2dd);
        return 0;
    }
    oa = *(char **)(oa + 0x10);
    if (fn_8014DD08(oa, fn_8004B504(ob), 0) != 0) {
        fn_8014CBC0(oa, (signed char)c);
    } else {
        best = 0;
        bestv = 100;
        for (i = 7; i < 0x10; i++) {
            void *o = fn_8014DCDC(oa, i);
            if ((signed char)fn_8014CBF0(o) <= bestv) {
                best = o;
                bestv = (signed char)fn_8014CBF0(o);
            }
        }
        if (best == 0) {
            best = fn_8014DCDC(oa, 7);
        }
        if (best != 0) {
            fn_8014CBFC(best, fn_8004B504(ob));
            fn_8014CBC0(best, (signed char)c);
        }
    }
    return 1;
}
