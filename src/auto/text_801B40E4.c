// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055B8B0;
extern void fn_801B4278(void);
extern void dtor_801B41E4(void);
extern void fn_80083FB0(void *p, int x);
extern void fn_80083F70(void *p);
extern void fn_800A953C(void);
extern void dtor_801B4224(void);
extern void __construct_array(void *p, void *ctor, void *dtor, int size, int n);
extern void fn_801B587C(void *self);
extern void __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(void *p, void *q);
typedef struct Handle {
    float x, y, z;
    int pad;
} Handle;
void *fn_801B40E4(char *self)
{
    char *p = (char *)self;
    char buf[0x20];
    __construct_array(p, (void *)fn_801B4278, (void *)dtor_801B41E4, 0xc4, 1);
    fn_80083FB0(p + 0xd0, 0);
    fn_80083F70(p + 0xe8);
    fn_80083F70(p + 0x104);
    *(int *)(p + 0x1d0) = 0;
    __construct_array(p + 0x1d4, (void *)fn_800A953C, (void *)dtor_801B4224, 0x4b0, 2);
    *(int *)(p + 0x1cc) = 0;
    fn_801B587C(self);
    *(short *)(p + 0x11c) = 0;
    *(short *)(p + 0x120) = -1;
    fn_80083FB0(buf + 0xc, 0);
    __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(p + 0xec, buf + 0x10);
    *(int *)(p + 0xf4) = 0;
    fn_80083FB0(buf, 0);
    __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(p + 0x108, buf + 4);
    *(int *)(p + 0x114) = 0x3c;
    *(float *)(p + 0x1c0) = lbl_8055B8B0;
    *(char *)(p + 0x1b8) = 0;
    *(float *)(p + 0x1bc) = lbl_8055B8B0;
    *(float *)(p + 0x1c4) = lbl_8055B8B0;
    *(char *)(p + 0x134) = 0;
    return self;
}
