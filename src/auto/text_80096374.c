// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z, w; } Rect;
typedef struct { float x, y, z; } Vec3;
typedef struct { float v[2]; } Points;
typedef struct { Rect r[2]; unsigned char flag; char pad[3]; int n; Rect bbox; } Entry;

#pragma optimize_for_size on
extern Entry lbl_804990F8[5];
extern char lbl_804D9940[];
extern char lbl_804D994C[];
extern void fn_80096650(float *p, float x, float y, float z, float w);
extern void fn_80096664(float *dst, float *src);
extern void *fn_8004CCE0(void *p, float a, float b, float c);
extern void fn_80092BD4(int *out, const int *value);
extern void *dtor_8005CB14(void *self, int deleting);
extern void fn_80096688(void);
extern void __register_global_object(void *object, void *destructor, void *reg);
void fn_80096374(void)
{
    Rect r0, r1, r2, r3, r4, r5, r6, r7, r8, r9;

    fn_80096650(&r0.x, 682, 728, 718, 744);
    fn_80096664(&lbl_804990F8[0].r[0].z, &r0.x);
    fn_80096650(&r1.x, 0, 0, 0, 0);
    fn_80096664(&lbl_804990F8[0].r[0].z + 4, &r1.x);
    fn_80092BD4((int *)&lbl_804990F8[0].r[0].z + 8, (const int *)fn_8004CCE0((Vec3 *)&r1, 0, 0, 0));
    fn_80096650(&r2.x, 730, 698, 740, 710);
    fn_80096664(&lbl_804990F8[0].r[0].z + 16, &r2.x);
    fn_80096650(&r3.x, 0, 0, 0, 0);
    fn_80096664(&lbl_804990F8[0].r[0].z + 28, &r3.x);
    fn_80092BD4((int *)&lbl_804990F8[0].r[0].z + 32, (const int *)fn_8004CCE0((Vec3 *)&r3, 0, 0, 0));
    fn_80096650(&r4.x, 733.5f, 753, 738.5f, 767);
    fn_80096664(&lbl_804990F8[0].r[0].z + 64, &r4.x);
    fn_80096650(&r5.x, 0, 0, 0, 0);
    fn_80096664(&lbl_804990F8[0].r[0].z + 80, &r5.x);
    fn_80092BD4((int *)&lbl_804990F8[0].r[0].z + 84, (const int *)fn_8004CCE0((Vec3 *)&r5, 0, 0, 0));
    fn_80096650(&r6.x, 718, 710, 770, 762);
    fn_80096664(&lbl_804990F8[0].r[0].z + 120, &r6.x);
    fn_80096650(&r7.x, 0, 0, 0, 0);
    fn_80096664(&lbl_804990F8[0].r[0].z + 136, &r7.x);
    fn_80092BD4((int *)&lbl_804990F8[0].r[0].z + 140, (const int *)fn_8004CCE0((Vec3 *)&r7, 0, 0, 0));
    fn_80096650(&r8.x, 749, 731.5f, 750, 737);
    fn_80096664(&lbl_804990F8[0].r[0].z + 180, &r8.x);
    fn_80096650(&r9.x, 748, 731.5f, 749, 737);
    fn_80096664(&lbl_804990F8[0].r[0].z + 196, &r9.x);
    fn_80092BD4((int *)&lbl_804990F8[0].r[0].z + 200, (const int *)fn_8004CCE0((Vec3 *)&r9, 0, 0, 0));
    dtor_8005CB14(&r9, -1);
    dtor_8005CB14(&r8, -1);
    dtor_8005CB14(&r6, -1);
    dtor_8005CB14(&r7, -1);
    dtor_8005CB14(&r5, -1);
    dtor_8005CB14(&r4, -1);
    dtor_8005CB14(&r3, -1);
    dtor_8005CB14(&r2, -1);
    dtor_8005CB14(&r1, -1);
    dtor_8005CB14(&r0, -1);
    __register_global_object(0, fn_80096688, lbl_804D9940);
    fn_8004CCE0((Vec3 *)lbl_804D994C, 0, 0, 0);
}
