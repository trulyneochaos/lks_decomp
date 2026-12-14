// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct S800D91B4 {
    char pad0[0x20];
    void *p20;
    char pad24[0x20];
    void *vt44;
    char pad48[4];
    char vtable4c[0x40];
    char pad8c[0xf8];
    void *p184;
};

#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma optimization_level 4
extern int fn_800A2254(char *);
extern int fn_800A224C(char *);
extern void OSReport(const char *, ...);
extern void fn_800721F4(void *, void *, unsigned long);
extern void fn_8009ADA0(void *, void *);
extern void fn_8007BBFC(void *);
extern void fn_8009B084(void *, void *);
extern void fn_8007C800(void *, void *);
extern void dtor_8004CD58(void);
extern void __destroy_arr(void *, void *, int, int);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma optimization_level 4
void fn_800D91B4(char *self)
{
    char a[0x38];
    char b[0x8];
    void *r;

    fn_800A2254(*(char **)(self + 0x184));
    r = ((void *(*)(char *, char *))(*(void ***)(self + 0x44))[3])(self + 0x24, a);
    *(void **)(self + 0x20) = r;
    if (r == 0) {
        OSReport((const char *)0x80464953, a);
        fn_800721F4(r, (void *)fn_800A224C(*(char **)(self + 0x184)), (unsigned long)a);
    }
    fn_8009ADA0(b, r);
    fn_8007BBFC(a);
    fn_8009B084(b, a);
    *(int *)a = 1;
    *(char **)(a + 0xc) = self + 0x24;
    a[0x18] = 0;
    ((void (*)(char *))(*(void ***)(self + 0x4c))[3])(self + 0x4c);
    fn_8007C800(self + 0x4c, a);
    ((void (*)(char *, int))(*(void ***)(self + 0x4c))[0x13])(self + 0x4c, 0);
    ((void (*)(char *, int))(*(void ***)(self + 0x4c))[0x14])(self + 0x4c, 0);
}
