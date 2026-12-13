// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void fn_8007288C(char *);
extern void fn_80083F70(void *);
extern void fn_80083FB0(void *, int);
extern void __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(void *, void *);
extern float lbl_80559488;
extern char lbl_8049A5A8[];
extern void fn_802BB988();
extern void dtor_800C9B88();
extern void fn_800C9C58();
extern void dtor_800C9C08();
void *fn_800C9A8C(void *self)
{
    char *p = self;
    int i;
    int a;
    int b;
    char tmp[8];

    fn_80090740(self);
    *(void **)p = &lbl_8049A5A8;
    __construct_array(p + 0x20, (void *)fn_802BB988, (void *)dtor_800C9B88, 0x14, 9);
    __construct_array(p + 0xe0, (void *)fn_800C9C58, (void *)dtor_800C9C08, 0x2b4, 9);
    fn_8007288C(p + 0x193c);
    fn_80083F70(p + 0x1cf4);
    *(int *)(p + 0x1ce4) = 0;
    a = 0;
    b = 0;
    for (i = 0; i < 0x1f; i++) {
        *(float *)(p + a + 0x1964) = lbl_80559488;
        *(float *)(p + a + 0x1968) = lbl_80559488;
        *(float *)(p + a + 0x196c) = lbl_80559488;
        *(float *)(p + a + 0x1970) = lbl_80559488;
        *(float *)(p + b + 0x1b64) = lbl_80559488;
        *(float *)(p + b + 0x1b68) = lbl_80559488;
        *(float *)(p + b + 0x1b6c) = lbl_80559488;
        a += 0x10;
        b += 0xc;
    }
    *(float *)(p + 0xd4) = lbl_80559488;
    *(float *)(p + 0xd8) = lbl_80559488;
    *(float *)(p + 0xdc) = lbl_80559488;
    fn_80083FB0(tmp, 0);
    __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(p + 0x1cf8, tmp + 4);
    return self;
}
