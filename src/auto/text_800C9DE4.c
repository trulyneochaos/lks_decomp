// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;
typedef unsigned short u16;
typedef float f32;
extern const f32 lbl_80559488;
extern const f32 lbl_805594B0;
extern char lbl_8046361D[];
extern void PSMTXCopy(const void *src, void *dst);
extern void PSMTXConcat(const void *a, const void *b, void *dst);
extern void fn_8004BDB4(f32 *dst, const f32 *src);
extern int fn_8007A5D0(char *self, char *a2);
extern int fn_8007E194(void *p);
extern int fn_80084044(void *p);
extern void fn_800845A0(void *p, void *arg);
extern void fn_800C9DC4(void *a, void *b);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(float *m, float x, float y, float z);
void fn_800C9DE4(u32 *self, u32 *param_2, int param_3, int param_4, void *param_5, u16 *param_6)
{
    f32 mtx[12];
    f32 rotA[12];
    f32 rotB[12];
    f32 vec[3];
    int id;
    int v;

    if (self[0xa6] == param_6[3]) {
        PSMTXCopy((void *)*param_2, mtx);
        fn_8004BDB4(vec, (const f32 *)((char *)self + 0x18));
        id = fn_8007A5D0((char *)self, lbl_8046361D + 0x5ba);
        v = fn_8007E194(&id);
        if ((u32)v == param_6[3]) {
            MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(rotA, vec[0] * -40.7437f, lbl_80559488, lbl_80559488);
            PSMTXConcat(rotA, mtx, mtx);
            fn_800C9DC4(param_2, mtx);
            id = fn_8007A5D0((char *)self, lbl_8046361D + 0x870);
            v = fn_8007E194(&id);
            param_6[3] = (u16)v;
            self[0xa6] = v;
        } else {
            MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(rotB, lbl_80559488, vec[1] * lbl_805594B0, lbl_80559488);
            PSMTXConcat(rotB, mtx, mtx);
            fn_800C9DC4(param_2, mtx);
            if (fn_80084044((char *)self + 0x29c)) {
                fn_800845A0((char *)self + 0x29c, mtx);
            }
            if (fn_80084044((char *)self + 0x2a8)) {
                fn_800845A0((char *)self + 0x2a8, mtx);
            }
            id = fn_8007A5D0((char *)self, lbl_8046361D + 0x5ba);
            v = fn_8007E194(&id);
            param_6[3] = (u16)v;
            self[0xa6] = v;
        }
    } else {
        param_6[3] = (u16)self[0xa6];
    }
}
typedef struct { float x, y, z; } Vec3 __attribute__((aligned(8)));
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
