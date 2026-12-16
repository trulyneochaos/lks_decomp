// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S800F0688 {
    char *mgr;
    char *obj;
    char *slot;
    char *detail;
    char *it;
    int a;
    int b;
    int r;
    char *bp;
    char buf[0x40];
} S800F0688;
#pragma noframepointer on
#pragma use_lmw_stmw on
extern void *fn_800AEE70(void);
extern char *fn_800B3CE4(void *, int);
extern int fn_80111040(char *, void *);
extern void fn_800B3B5C(void *, int);
extern char *fn_800B01D4(int, int);
extern void fn_8011555C(char *);
extern char *fn_800B018C(int);
extern char *fn_80231858(void *);
extern int fn_8006EFB4(void *, const char *, int);
extern int fn_800AFE20(char *, int, int *, void **);
extern void fn_800E9CB8(char *, int, int, int);
extern void fn_800F0440(void *);
extern void fn_800AE934(void *, unsigned short);
extern unsigned long fn_8008B3B8(void);
extern int fn_800F0494(void *, void *);
extern void dtor_80068304(void *, int);
extern char lbl_804D6FBC[];
extern void *__alloca(unsigned int);
#pragma use_lmw_stmw on
extern int fn_800B3740();
#pragma noframepointer off
static char *get_obj(char *mgr, int result)
{
    return fn_800B3CE4(mgr, result);
}
#pragma optimization_level 0
int fn_800F0688(char *self, volatile int arg)
{
    {
    int a;
    int r;
    int saved;
    int e2;
    volatile int id;
    volatile int result;
    unsigned short pending;
    char *mgr;
    char *obj;
    char *slot;
    char *detail;
    char *it;
    char *e;
    char buf[0xc0];

    if (__builtin_return_address(0) == 0) {
    }
    mgr = (char *)fn_800AEE70();
    obj = fn_800B3CE4(mgr, result = fn_800B3740(mgr, arg));
    if (obj == 0)
        return -1;
    if (fn_80111040(obj, mgr + 0x150) == 0) {
        fn_800B3B5C(mgr, id = *(int *)(obj + 0x18));
        return -1;
    }
    saved = *(int *)(obj + 0x4ac);
    pending = (unsigned short)saved;
    slot = fn_800B01D4((int)mgr, pending);
    if (slot != 0) {
        slot[0x60] = slot[0x60] + 1;
        fn_8011555C(obj);
        saved = *(int *)(obj + 0x18);
        return saved;
    }
    detail = fn_800B018C((int)mgr);
    if (detail == 0) {
        fn_800B3B5C(mgr, id = *(int *)(obj + 0x18));
        return -1;
    }
    it = (char *)fn_8006EFB4(lbl_804D6FBC, fn_80231858(obj + 0x368), 0);
    if (it == 0) {
        fn_800B3B5C(mgr, id = *(int *)(obj + 0x18));
        return -1;
    }
    if ((unsigned char)fn_800AFE20(mgr, (int)it, &a, (void **)&e) == 0) {
        fn_800B3B5C(mgr, id = *(int *)(obj + 0x18));
        return -1;
    }
    e2 = (int)e;
    fn_800E9CB8(detail, e2, a, (int)it);
    *(int *)(detail + 0x54) = pending;
    detail[0x60] = detail[0x60] + 1;
    fn_8011555C(obj);
    fn_800F0440(buf);
    fn_800AE934(buf, pending);
    e2 = *(int *)(detail + 0x54);
    r = fn_800F0494((void *)fn_8008B3B8(), buf);
    dtor_80068304(buf, (short)0);
    return result;
    }
}
