// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void *fn_8019BAA0(void);
extern void fn_8019DAB4(void *, int);
extern int fn_801A1134(void *);
extern void *fn_80059AB4(void);
extern void *fn_8019E5D0(void *);
extern void *fn_8008FB58(void *, int);
extern void fn_800C15D4(void *, int);
extern void fn_801A113C(void *, int);
extern void fn_800BFD48(void);
extern void *fn_8017FA20(void);
extern void fn_8017FE34(void *, int);
extern void fn_8019DCC0(void *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8021A964(int *self) {
    int id;
    void *obj;
    void *h = fn_8019BAA0();
    fn_8019DAB4(h, 23);
    if (self[0x297] > 0) {
        id = fn_801A1134(fn_8019BAA0());
        obj = fn_8008FB58(fn_8019E5D0(fn_80059AB4()), id);
        if (obj) {
            fn_800C15D4(obj, 0);
            fn_801A113C(obj, 1);
        }
        fn_800BFD48();
        fn_8017FE34(fn_8017FA20(), self[0x297]);
        self[0x297] = -1;
        fn_8019DCC0(h);
        fn_8019DAB4(h, 9);
    }
}
