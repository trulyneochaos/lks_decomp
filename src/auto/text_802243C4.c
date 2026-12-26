// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A72A8[];
extern char lbl_804A72C0[];
extern char lbl_804A72B4[];
extern char lbl_804A524C[];
extern char lbl_8055C700[];
extern void fn_80166378(void);
extern void __dt__Q34nw4r2ut5ColorFv(void);
extern void fn_801AFFE4(void);
extern void fn_801AFF0C(void);
extern void fn_802B9AF0(void *p);
extern void __construct_array(void *p, void *ctor, void *dtor, int size, int n);
extern void *memset(void *p, int c, int n);
extern void fn_802244EC();
extern float lbl_8055C700_f;
static inline void vec3_init(float *t, float v)
{
    t[0] = v;
    t[1] = v;
    t[2] = v;
}
void *fn_802243C4(void *self)
{
    char *p = (char *)self;
    float v = lbl_8055C700_f;
    float tmp[3];
    *(void **)(p + 0x0) = lbl_804A72A8;
    __construct_array(p + 0x108, (void *)fn_80166378, (void *)__dt__Q34nw4r2ut5ColorFv, 4, 6);
    __construct_array(p + 0x120, (void *)fn_80166378, (void *)__dt__Q34nw4r2ut5ColorFv, 4, 2);
    *(void **)(p + 0x154) = lbl_804A524C;
    __construct_array(p + 0x178, (void *)fn_801AFFE4, (void *)fn_801AFF0C, 0x1c, 4);
    *(void **)(p + 0x278) = lbl_804A524C;
    __construct_array(p + 0x29c, (void *)fn_801AFFE4, (void *)fn_801AFF0C, 0x1c, 4);
    v = lbl_8055C700_f;
    *(float *)(p + 0x3cc) = v;
    *(void **)(p + 0x39c) = lbl_804A72C0;
    *(void **)(p + 0x3bc) = lbl_804A72B4;
    tmp[0] = v;
    tmp[1] = v;
    tmp[2] = v;
    *(float *)(p + 0x3c0) = v;
    *(float *)(p + 0x3c4) = v;
    *(float *)(p + 0x3c8) = v;
    *(void **)(p + 0x8) = 0;
    *(void **)(p + 0xc) = 0;
    *(short *)(p + 0x10) = 0;
    *(void **)(p + 0x4) = 0;
    *(void **)(p + 0x128) = 0;
    *(float *)(p + 0x12c) = v;
    memset(p + 0x14, 0, 0x114);
    v = lbl_8055C700_f;
    *(void **)(p + 0x3a0) = 0;
    *(void **)(p + 0x3a8) = 0;
    *(float *)(p + 0x3ac) = v;
    *(float *)(p + 0x3b0) = v;
    *(float *)(p + 0x3b4) = v;
    *(void **)(p + 0x3b8) = 0;
    *(float *)(p + 0x3cc) = v;
    tmp[0] = v;
    tmp[1] = v;
    tmp[2] = v;
    *(float *)(p + 0x3c0) = v;
    *(float *)(p + 0x3c4) = v;
    *(float *)(p + 0x3c8) = v;
    *(unsigned char *)(p + 0x3d0) = 0;
    fn_802B9AF0(p + 0x154);
    fn_802B9AF0(p + 0x278);
    return self;
}
