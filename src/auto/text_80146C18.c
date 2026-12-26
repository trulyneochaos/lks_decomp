// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef signed short s16;
typedef int (*VF)();
#define V(o, off) (*(VF *)((char *)(*(void **)(o)) + off))

extern void *fn_800651A8(void);
extern void *fn_80145B80(void *);
extern void *lbl_80557800;
extern void *lbl_80557568;
extern float lbl_8055A8E4, lbl_8055A8E8, lbl_8055A8EC, lbl_8055A8D0;
extern s16 lbl_8055AA38;
extern char lbl_80467527[];
extern void *fn_8014E8E0(void *, int);
extern void *fn_8014D6A0(void);
extern void *fn_8014D68C(void *, int);
extern void *fn_800FFBE0(void *, void *);
extern int fn_80151144(void *);
extern void fn_80152504(void *, float, float);
extern void fn_80145BC8(void *, void *, int, int);
extern float SinFIdx__Q24nw4r4mathFf(float);
extern float CosFIdx__Q24nw4r4mathFf(float);
extern void fn_8015141C(void *, int, int);
extern void fn_801502EC(void *, int, int);
extern void fn_8014F704(void *);
extern void fn_80151B38(void *, void *, void *);
extern s16 fn_80105D58(void *, s16);
extern int fn_8010153C(void *, void *, int);
extern void OSReport(const char *, ...);
extern void fn_8014D614(void *, int, int);
extern void fn_80145C9C(void *, void *, float);
extern void *fn_80056614(void *, s16);
extern void fn_80051518(void *, int);
extern void fn_8006759C(void *, void *);
extern void fn_801470B8(void *);
extern void fn_80105D74(void *, s16);
int fn_80146C18(char *self) {
    char *r27 = fn_800651A8();
    void *r31 = lbl_80557800;
    void *o = fn_80145B80(self);
    void *r25, *r24, *r23, *r29, *r28;
    float f31;
    s16 w;
    int k;
    float v[3], q[2];
    if (!o) return -1;
    r25 = fn_8014E8E0(r31, (s16)V(o, 0x28)(o));
    r24 = fn_8014D6A0();
    r23 = fn_8014D68C(r25, 2);
    k = *(int *)(self + 0xe0);
    f31 = *(float *)(self + 0xe4);
    r29 = fn_800FFBE0(r27 + 4, r24);
    r28 = fn_800FFBE0(r27 + 4, r23);
    switch (*(int *)(self + 0xd4)) {
    case -2:
        if (fn_80151144(self + 0x1c)) {
            fn_80152504(self + 0x1c, f31, lbl_8055A8E4);
            *(int *)(self + 0xd4) += 1;
        }
        break;
    case -1:
        if (fn_80151144(self + 0x1c)) {
            fn_80145BC8(self, r24, k, 1);
            ((void (*)(void *, void *))V(o, 0x30))(o, v);
            q[0] = v[0] + lbl_8055A8EC * SinFIdx__Q24nw4r4mathFf(lbl_8055A8E8 * f31);
            q[1] = v[1];
            fn_8015141C(self + 0x1c, 1, 0);
            fn_8015141C(self + 0x1c, 2, 0);
            fn_8015141C(self + 0x1c, 4, 0);
            fn_801502EC(self + 0x1c, 1, 0);
            fn_801502EC(self + 0x1c, 2, 0);
            fn_8014F704(self + 0x1c);
            fn_80151B38(self + 0x1c, q, lbl_80467527 + 0x8b);
            ((void (*)(void *, float, float))V(o, 0xa8))(o, lbl_8055A8D0, lbl_8055A8E4);
            *(int *)(self + 0xd4) += 1;
        }
        break;
    case 0:
        fn_80151144(self + 0x1c);
        if (V(o, 0xb0)(o)) {
            fn_80145BC8(self, r24, k, 0);
            *(int *)(self + 0xd4) += 1;
        }
        break;
    case 1:
        *(s16 *)(self + 0xd8) -= 1;
        w = lbl_8055AA38;
        if (r29) {
            w = fn_80105D58(r29, k);
        }
        if (w != (s16)V(o, 0x10)(o) && lbl_8055AA38 != w) {
            if (*(s16 *)(self + 0xd8) <= 0) *(int *)(self + 0xd4) += 1;
            break;
        }
        if (!fn_8010153C(r29, v, k)) OSReport(lbl_80467527 + 0x17f, k);
        fn_8014D614(r25, 0, 0);
        fn_8014D614(r25, 1, -1);
        fn_80145C9C(self, v, v[2]);
        ((void (*)(void *, float))V(o, 0xa0))(o, lbl_8055A8D0);
        V(o, 0x1c)(o, 1);
        r28 = lbl_80557568;
        if (fn_80056614(r28, (s16)V(o, 0x10)(o))) {
            fn_80051518(r28, 1);
            ((void (*)(void *, float, float))V(o, 0xa8))(o, lbl_8055A8E4, lbl_8055A8E4);
            fn_80145BC8(self, r24, k, 1);
            *(int *)(self + 0xd4) += 1;
        }
        break;
    case 2:
        *(s16 *)(self + 0xda) -= 1;
        if (!fn_80151144(self + 0x1c) && *(s16 *)(self + 0xda) > 0) break;
        fn_80145BC8(self, r23, k, 0);
        fn_8006759C(r27, fn_8014D68C(r25, 2));
        fn_801470B8(self);
        if (r28) { fn_80105D74(r28, k); return 2; }
        OSReport(lbl_80467527 + 0x1c2);
        return 2;
    case 3:
        fn_801470B8(self);
        return 2;
    case 4:
    case 5:
        break;
    }
    return 1;
}
