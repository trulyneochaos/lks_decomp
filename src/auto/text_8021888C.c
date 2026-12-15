// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern void fn_802EE2D8(void);
extern int fn_801ABD14(void);
extern void fn_802EE31C(void);
extern void *fn_80169180(void);
extern void *fn_801A0F14(void *);
extern void *fn_801A0F0C(void *);
extern void *fn_801BD27C(void);
extern int fn_801BD5DC(void *, int);
extern unsigned int fn_801AC804(void *);
extern unsigned int fn_801BE4C4(void *);
extern unsigned int fn_801BE3EC(void *);
extern int fn_801BF630(void *, unsigned int, int);
extern unsigned int fn_801BE46C(void *);
extern void fn_803406C0(void *, int, unsigned int);
extern void OSReport(const char *, ...);
extern const char lbl_80475261[];
extern unsigned int fn_801BE3F8(void *);
extern int fn_801BF580(void *, unsigned int, int);
extern unsigned int fn_801BE49C(void *);
extern void fn_802EE354(void);
extern void fn_800611C0(void);
extern unsigned char fn_80061B74(void);
extern unsigned int fn_801BE0DC(void *);
extern void *fn_8019BAA0(void);
extern void fn_8019C0B4(void *, int);
void fn_8021888C(char *self)
{
    void *a;
    void *b;
    void *c;
    int r;

    fn_802EE2D8();
    if (fn_801ABD14() != 0) {
        fn_802EE2D8();
        fn_802EE31C();
        a = fn_801A0F14(fn_80169180());
        b = fn_801A0F0C(fn_80169180());
        c = fn_801BD27C();
        if (fn_801BD5DC(c, 0) != 0) {
            unsigned int x = fn_801AC804(c);
            if (fn_801BE4C4(c) >= x) {
                r = 1;
            } else {
                r = fn_801BF630(c, fn_801BE3EC(c), 1);
                fn_803406C0(a, 0, fn_801BE46C(c));
                fn_803406C0(b, 0, fn_801BE46C(c));
                OSReport(lbl_80475261 + 0x72, fn_801BE46C(c));
            }
        } else {
            r = fn_801BF580(c, fn_801BE3F8(c), 3);
            fn_803406C0(a, 0, fn_801BE49C(c));
            fn_803406C0(b, 0, fn_801BE49C(c));
        }
        fn_802EE2D8();
        fn_802EE354();
        if (r != 0) {
            int t = 1;
            fn_800611C0();
            if (fn_80061B74() == 2) {
                t = 0;
            }
            if (t != 0 && fn_801BE0DC(fn_801BD27C()) != 0) {
                *(int *)(self + 0x10) = 10;
            } else {
                fn_8019C0B4(fn_8019BAA0(), 0x1b);
                *(int *)(self + 0x10) = 3;
            }
        } else {
            *(int *)(self + 0x10) = 6;
        }
        OSReport(lbl_80475261 + 0x91, r, *(int *)(self + 0x10));
    }
}
