// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_80090740(void *);
extern const float lbl_80559488;
extern char lbl_8049A0E8[];
typedef struct Obj {
    char *vt; char pad[0x1c];
    char b20; char pad21; short s22;
    float f24, f28, f2c; int i30; int i34;
} Obj;

Obj *fn_800D42A4(Obj *p) {
    fn_80090740(p);
    p->s22 = -1;
    p->vt = lbl_8049A0E8;
    p->f24 = lbl_80559488;
    p->f28 = lbl_80559488;
    p->f2c = lbl_80559488;
    p->i30 = 0;
    p->b20 = 0;
    p->i34 = 0;
    return p;
}
