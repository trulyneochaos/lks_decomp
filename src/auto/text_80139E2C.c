// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Obj { int a; int b; int c; int d; int e; int f; } Obj;
extern Obj *lbl_805577D8;

Obj *fn_80139E2C(int a, int b, int c, int d) {
    if (lbl_805577D8 != 0) {
        lbl_805577D8->b = a;
        lbl_805577D8->c = b;
        lbl_805577D8->e = c;
        lbl_805577D8->f = d;
    }
    return lbl_805577D8;
}
