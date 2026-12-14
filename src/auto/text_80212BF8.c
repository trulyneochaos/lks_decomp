// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80169180(void);
extern void *fn_801A0F14(void *);
extern void *fn_801A0F0C(void *);
extern int fn_80341F48(void *);
extern int fn_8021224C(void *);
extern void *fn_8019BAA0(void);
extern void fn_8019C0B4(void *, int);
extern int fn_8029EF28(void *);
extern void fn_8019DAB4(void *, int);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_80212BF8(char *self)
{
    void *second = fn_801A0F14(fn_80169180());
    void *first = fn_801A0F0C(fn_80169180());
    void *obj;

    if (fn_80341F48(second) == 0 && fn_8021224C(first) == 0 && (obj = fn_8019BAA0()) != 0) {
        switch (*(int *)(self + 0x80)) {
        case 1:
            fn_8019C0B4(obj, 0x13);
            break;
        case 2:
            fn_8019C0B4(obj, 0x19);
            break;
        }
        fn_8019DAB4(obj, fn_8029EF28(self));
    }
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
