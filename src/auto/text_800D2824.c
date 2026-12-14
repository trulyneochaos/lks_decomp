// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void *);
extern void fn_800CCEFC(void *dst, int a, int b, int c, int d);
extern char lbl_8049A2B0[];

typedef struct {
    /* 0x00 */ void *vtable;
    /* 0x04 */ char pad04[0x1c];
    /* 0x20 */ short s20;
    /* 0x22 */ char pad22[2];
    /* 0x24 */ int arr[9];
    /* 0x48 */ int i48;
    /* 0x4c */ float f4c;
    /* 0x50 */ float f50;
    /* 0x54 */ float f54;
} Obj;
#pragma opt_propagation off
void *fn_800D2824(Obj *self)
{
    int i;
    fn_80090740(self);
    self->vtable = (void *)0x8049A2B0;
    self->s20 = 0;
    self->i48 = -1;
    for (i = 0; i < 8; i++) {
        *(int *)((char *)self + i * 4 + 0x24) = -1;
    }
    *(char *)((char *)self + 0x44) = 0;
    fn_800CCEFC((char *)self + 0x48, 0, 0, 0, 0);
    self->f4c = 0.0f;
    self->f50 = -999.0f;
    self->f54 = -0.999f;
    return self;
}
