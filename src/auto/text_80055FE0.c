// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj80055FE0 Obj80055FE0;
typedef struct VtH80055FE0 {
    int pad[16];
    int (*f3c)(void *, void *);
} VtH80055FE0;
typedef struct ObjH80055FE0 {
    VtH80055FE0 *vt;
} ObjH80055FE0;
typedef struct Vt80055FE0 {
    void (*v3)(Obj80055FE0 *);
    char *(*vbc)(Obj80055FE0 *);
    void (*v11c)(Obj80055FE0 *);
} Vt80055FE0;
struct Obj80055FE0 { Vt80055FE0 *vt; };

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_8045C666[];
extern void OSReport(const char *, ...);
extern int fn_8004E04C(void *, void *, int);
void fn_80055FE0(char *self, char *obj)
{
    char *p;
    int i;

    if (obj == 0)
        return;
    p = (*(char *(*)(char *))(*(char **)obj + 0xbc))(obj);
    if (p != 0) {
        if ((*(int (*)(char *, char *))(**(char ***)(self + 0x3bb0) + 0x3c))(*(char **)(self + 0x3bb0), p))
            goto skip;
        if ((*(int (*)(char *, char *))(**(char ***)(self + 0x3bb4) + 0x3c))(*(char **)(self + 0x3bb4), p))
            goto skip;
    }
    if (p != 0 && *(int *)(p + 4) != 0)
        OSReport(lbl_8045C666 + 0x274, *(int *)*(char **)(obj + 0x3bc));
skip:
    for (i = 3; i >= 0; i--)
        fn_8004E04C(obj, self + 0x3c04, i);
    (*(void (*)(char *))(*(char **)obj + 0x11c))(obj);
    (*(void (*)(char *))(*(char **)obj + 0xc))(obj);
}
