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
#pragma use_lmw_stmw on
extern int fn_800B3740();
#pragma noframepointer off
static char *get_obj(char *mgr, int result)
{
    return fn_800B3CE4(mgr, result);
}
int fn_800F0688(char *self, int *arg)
{
    int a;
    int b;
    int r;
    int result;
    unsigned short pending;
    char *mgr;
    char *obj;
    char *slot;
    char *detail;
    char *it;
    char *e;
    char buf[0x40];

    result = fn_800B3740(*arg);
    mgr = (char *)fn_800AEE70();
    obj = fn_800B3CE4(mgr, result);
    if (obj == 0)
        return -1;
    if (fn_80111040(obj, mgr + 0x150) == 0) {
        fn_800B3B5C(mgr, *(int *)(obj + 0x18));
        return -1;
    }
    pending = (unsigned short)*(int *)(obj + 0x4ac);
    slot = fn_800B01D4((int)mgr, pending);
    if (slot != 0) {
        slot[0x60] += 1;
        fn_8011555C(obj);
        return result;
    }
    detail = fn_800B018C((int)mgr);
    if (detail == 0) {
        fn_800B3B5C(mgr, *(int *)(obj + 0x18));
        return -1;
    }
    it = (char *)fn_8006EFB4(fn_80231858(obj + 0x368), lbl_804D6FBC, 0);
    if (it == 0) {
        fn_800B3B5C(mgr, *(int *)(obj + 0x18));
        return -1;
    }
    if (fn_800AFE20(mgr, (int)it, &a, (void **)&e) == 0) {
        fn_800B3B5C(mgr, *(int *)(obj + 0x18));
        return -1;
    }
    fn_800E9CB8(detail, b, a, (int)it);
    *(unsigned short *)(detail + 0x54) = pending;
    detail[0x60] += 1;
    fn_8011555C(obj);
    fn_800F0440(buf);
    fn_800AE934(buf, pending);
    r = fn_800F0494((void *)fn_8008B3B8(), buf);
    dtor_80068304(buf, 0);
    return r;
}
