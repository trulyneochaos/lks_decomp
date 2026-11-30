// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S802C5734 { void *vt; char p0[0x38]; int a; int b; char p1[4]; unsigned char c; char p2[3]; int d; int e; float x; float y; } S802C5734;

extern void *fn_802C3380(void *);
extern char lbl_804AC4BC[];
extern const float lbl_8055DA10;
void *fn_802C5734(void *self)
{
    S802C5734 *o = self;
    float f;
    fn_802C3380(self);
    f = lbl_8055DA10;
    o->b = 0;
    o->vt = lbl_804AC4BC;
    o->c = 0;
    o->a = 0;
    o->d = 0;
    o->e = 0;
    o->x = f;
    o->y = f;
    return self;
}
