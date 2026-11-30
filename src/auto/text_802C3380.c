// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S802C3380 { void *vt; char p0[0x15]; unsigned char a; char p1[6]; unsigned char b; char p2[0xf]; unsigned char c; char p3[3]; float x; float y; } S802C3380;
extern void *fn_80090740(void *);
extern char lbl_804AC6D0[];
extern float lbl_8055DA10;
void *fn_802C3380(void *self)
{
    unsigned char *o = self;
    float f;
    fn_80090740(self);
    f = lbl_8055DA10;
    o[0x19] = 0x32;
    *(void **)self = lbl_804AC6D0;
    o[0x20] = 0;
    o[0x30] = 0;
    *(float *)(o + 0x38) = f;
    *(float *)(o + 0x34) = f;
    return self;
}
