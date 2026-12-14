// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0xC];
    int field0C;
    int field10;
    int field14;
    char pad2[0x8C];
    int fieldA4;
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
    r = (*(int (**)(int *, int, int))(*(int *)p + 0x3c))(p, b, 1);
    if (r == 0) {
        OSReport(lbl_80468528 + 0x227, lbl_80468528 + 0x2d, 0x1b0, lbl_804A2533, b, self->field14, self->fieldA8);
        return 0;
    }
    fn_80164BA0(r, a);
    return 1;
}
