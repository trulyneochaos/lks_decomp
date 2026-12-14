// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj80055FE0 Obj80055FE0;
typedef struct VtH80055FE0 {
    int pad[15];
    int (*f3c)(void *, void *);
} VtH80055FE0;
typedef struct ObjH80055FE0 {
    VtH80055FE0 *vt;
} ObjH80055FE0;
typedef struct Vt80055FE0 {
    int pad0[0xbc / 4];
    char *(*vbc)(Obj80055FE0 *);
    int pad1[0x60 / 4];
    void (*v11c)(Obj80055FE0 *);
} Vt80055FE0;
struct Obj80055FE0 { Vt80055FE0 *vt; };
typedef struct Self80055FE0 {
    char pad0[0x3bb0];
    ObjH80055FE0 *a;
    ObjH80055FE0 *b;
    char pad1[0x4c];
    void *p3c04;
} Self80055FE0;
typedef int (*FnV80055FE0)(Obj80055FE0 *);
#define OBJ_V3(obj) ((FnV80055FE0)((void **)(obj)->vt)[3])(obj)

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_8045C666[];
extern void OSReport(const char *, ...);
extern int fn_8004E04C(void *, void *, int);
void fn_80055FE0(char *self, Obj80055FE0 *obj)
{
    char *p;

    if (obj == 0)
        return;
    p = obj->vt->vbc(obj);
    if (p != 0) {
        if (((ObjH80055FE0 *)*(char **)(self + 0x3bb0))->vt->f3c(*(char **)(self + 0x3bb0), p))
            goto skip;
        if (((ObjH80055FE0 *)*(char **)(self + 0x3bb4))->vt->f3c(*(char **)(self + 0x3bb4), p))
            goto skip;
    }
    if (p != 0) {
        if (*(int *)(p + 4) != 0)
            OSReport(lbl_8045C666 + 0x274, *(int *)*(char **)((char *)obj + 0x3bc));
    }
skip:
    if (obj == 0)
        return;
    fn_8004E04C(obj, self + 0x3c04, 3);
    if (obj == 0)
        return;
    fn_8004E04C(obj, self + 0x3c04, 2);
    if (obj == 0)
        return;
    fn_8004E04C(obj, self + 0x3c04, 1);
    if (obj == 0)
        return;
    fn_8004E04C(obj, self + 0x3c04, 0);
    obj->vt->v11c(obj);
    OBJ_V3(obj);
}
