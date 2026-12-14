// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef float f32;
void PSMTXIdentity(void *p);
void PSMTXScaleApply(void *dst, void *src, float x, float y, float z);
void PSMTXTransApply(void *dst, void *src, float x, float y, float z);
void fn_800BEB24(void *dst, float x, float y, float z);
void fn_800845A0(void *a, void *b);
void fn_8004CCE0(f32 *p, f32 a, f32 b, f32 c);
void fn_80084284(void *a, void *b);
int fn_801CC71C(void *);
int fn_80084044(void);
extern f32 lbl_8055BCF4;
void fn_801CCB08(void *self, void *a2, f32 *param_3)
{
    f32 scale[3];
    f32 trans[3];
    u8 mtx[0x30];
    u8 mtx2[0x30];
    int obj;

    obj = fn_801CC71C(self);
    if (obj != 0 && fn_80084044()) {
        fn_8004CCE0(scale, lbl_8055BCF4, lbl_8055BCF4, lbl_8055BCF4);
        fn_80084284((void *)obj, trans);
        PSMTXIdentity(mtx2);
        fn_800BEB24(mtx2, param_3[0], param_3[1], param_3[2]);
        PSMTXScaleApply(mtx2, mtx2, scale[0], scale[1], scale[2]);
        PSMTXTransApply(mtx2, mtx, trans[0], trans[1], trans[2]);
        fn_800845A0((void *)obj, mtx);
    }
}
