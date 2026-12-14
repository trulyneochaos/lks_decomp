// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x660];
    char c[0x1a0];
} Obj;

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
void fn_801BDAE4(char *self)
{
    void *p = self + 0x660;
    char buf[0x198];

    fn_801BF518();
    OSReport(lbl_80471B9D + 0x2f0, lbl_804A5893);
    fn_801BD94C(p, fn_801BD1A4(buf));
    switch (*(int *)(self + 0x800)) {
    case 0:
        fn_801BF138(self, lbl_80555E84, 0x1a0, 0, 0);
        break;
    case 1:
        (*(void (**)(char *, void *, int, int, void *))(*(char **)self + 0x10))(self, lbl_80555E84, 0x1a0, 0, p);
        break;
    }
}
