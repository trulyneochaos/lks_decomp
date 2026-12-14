// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef void (*VtFn)(void *, void *, int, int, int);

typedef struct {
    VtFn fn0;
    VtFn fn1;
    VtFn fn2;
    VtFn fn3;
} Vtbl;

typedef struct {
    char pad[0x660];
    char c[0x1a0];
} Obj;

typedef struct {
    char pad[0x814];
    void *p814;
} Obj0;

typedef struct {
    char pad[0x800];
    int state;
    char after[0x28];
} ObjS;

typedef struct {
    char pad[0x800];
    char flag;
    char pad2[0x13];
    void *p814;
} Obj0A;

extern char lbl_80471B9D[];
extern char lbl_804A5882[];
extern char lbl_804A5893[];
extern void *lbl_80555E84;

extern int OSReport(const char *, ...);
void fn_801BD9D0(Obj *o)
{
    (void)0;

    if (fn_801917E0(*((void **)((char *)o + 0x814)), 0xb)) {
        *((char *)o + 0x1) = 1;
        fn_801BD2E8(o);
    }
    fn_801BF518();
    OSReport(lbl_80471B9D + 0x264, lbl_804A5882);
    switch (*(int *)((char *)o + 0x800)) {
    case 0:
        fn_801BECF0(o, lbl_80555E84, 0x1a0, 1, 1);
        break;
    case 1:
        (*(Vtbl **)o)->fn3(o, lbl_80555E84, 0x1a0, 1, 1);
        break;
    }
    fn_801BD27C();
    if (fn_801A6500() == 0) {
        if (fn_801A68C0(o))
            OSReport(lbl_80471B9D + 0x2a8, lbl_804A5882);
    }
}
