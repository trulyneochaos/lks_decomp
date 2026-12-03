// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x10];
    int field10;
    char pad2[4];
    int field14;
    char pad3[0x90];
    int fieldA8;
} Obj;

extern int OSReport(const char *, ...);
extern void *fn_80163E9C(int);
extern void fn_80164BA0(int, int);
extern char lbl_80468528[];
extern char lbl_804A2533[];
int fn_80164BD8(Obj *self, int a, int b)
{
    int *p;
    int r;

    p = fn_80163E9C(self->field10);
    r = (*(int (**)(int *, int, int))(*(char **)p + 0x3c))(p, b, 1);
    if (r != 0) {
        fn_80164BA0(r, a);
    } else {
        OSReport("", 0, 0x1b0, "lbl", b, self->field14, self->fieldA8);
    }
    return r != 0;
}
