// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S802C5734 { void *vt; char p0[0x38]; int a; int b; char p1[4]; unsigned char c; char p2[3]; int d; int e; float x; float y; } S802C5734;

extern void *fn_802C3380(void *);
extern char lbl_804AC4BC[];
extern float lbl_8055DA10;
void *fn_802C5734(void *self)
{
    unsigned char *o = self;
    float f;
    fn_802C3380(self);
    f = lbl_8055DA10;
    *(unsigned int *)(o + 0x40) = 0;
    *(void **)self = lbl_804AC4BC;
    o[0x48] = 0;
    *(unsigned int *)(o + 0x3c) = 0;
    *(unsigned int *)(o + 0x4c) = 0;
    *(unsigned int *)(o + 0x50) = 0;
    *(float *)(o + 0x54) = f;
    *(float *)(o + 0x58) = f;
    return self;
}
