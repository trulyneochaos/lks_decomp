// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char pad[0x38]; void *f38; void *f3c; } VT;
typedef struct { VT *vt; } OBJ;
extern char lbl_8046361D[];
extern int rand();
extern int fn_800C2F08(void *a, OBJ *b, OBJ *c);
static int fn_800C2F08_check(OBJ *o) { return ((int (*)(void *))o->vt->f3c)(o); }
static void fn_800C2F08_emit(OBJ *o, char *s) { ((void (*)(void *, char *, int))o->vt->f38)(o, s, 0x11); }
#pragma optimize_for_size on
#pragma use_lmw_stmw on

int fn_800C2F08(void *a, OBJ *b, OBJ *c) {
    int *p = (int *)a;
    int r;
    if (((int (*)(void *))b->vt->f3c)(b) == 0) goto second;
    if (p[8] == 4) {
        r = rand() % 10;
        if (r != 0) {
            ((void (*)(void *, char *, int))b->vt->f38)(b, lbl_8046361D + 0x158, 0x11);
        } else {
            ((void (*)(void *, char *, int))b->vt->f38)(b, lbl_8046361D + 0x42a, 0x11);
        }
    } else if (p[8] == 3) {
        r = rand() % 10;
        if (r != 0) {
            ((void (*)(void *, char *, int))b->vt->f38)(b, lbl_8046361D + 0x158, 0x11);
        } else {
            ((void (*)(void *, char *, int))b->vt->f38)(b, lbl_8046361D + 0x43b, 0x11);
        }
    } else if (p[8] == 2) {
        ((void (*)(void *, char *, int))b->vt->f38)(b, lbl_8046361D + 0x158, 0x11);
    }
second:
    if (((int (*)(void *))c->vt->f3c)(c) != 0) {
        ((void (*)(void *, char *, int))c->vt->f38)(c, lbl_8046361D + 0x37f, 0x11);
    }
}
