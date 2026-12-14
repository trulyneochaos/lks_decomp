// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x660];
    char c[0x1a0];
} Obj;

typedef struct {
    char pad[0x814];
    void *p814;
} Obj0;

typedef void (*VtFn)(Obj *, void *, int, int, void *);

typedef struct {
    VtFn fn0;
    VtFn fn1;
    VtFn fn2;
    VtFn fn3;
} Vtbl;

extern char lbl_80471B9D[];
extern char lbl_804A5893[];
extern void *lbl_80555E84;
extern int OSReport(const char *, ...);
void fn_801BDAE4(void *p)
{
    Obj *self = (Obj *)p;
    char buf[0x1a0];

    fn_801BF518();
    OSReport(lbl_80471B9D + 0x2f0, lbl_804A5893);
    fn_801BD94C((char *)self + 0x660, fn_801BD1A4(buf));
    switch (*(int *)(((char *)p) + 0x800)) {
    case 0:
        fn_801BF138((char *)self + 0x660, lbl_80555E84, 0x1a0, 0, 0);
        break;
    case 1:
        (*(Vtbl **)self)->fn3(self, lbl_80555E84, 0x1a0, 0, buf);
        break;
    }
}
