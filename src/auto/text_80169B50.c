// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef struct Obj { void *vt; int pad4; u8 b8; int c; int d10; int pad14; int d18; u8 b1c; char pad[0xF]; float f2c; } Obj;

extern void fn_8033FF20(void *self);
extern float lbl_8055ACD8;
extern char lbl_804A2828[];
void *fn_80169B50(Obj *o)
{
    void *vt = lbl_804A2828;
    float f;
    fn_8033FF20(o);
    f = lbl_8055ACD8;
    o->b1c = 0;
    o->vt = vt;
    o->b8 = 0;
    o->d18 = 0;
    o->d10 = 0;
    o->c = 0;
    o->f2c = f;
    return o;
}
