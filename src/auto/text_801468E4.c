// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef int s32;

extern void *fn_800651A8(void);
extern void *fn_8020A620(void);
extern void *lbl_80557800;
extern void *fn_8014E8E0();
extern void *fn_8014A978(void);
extern void *fn_8014B214();
extern float lbl_804D846C[];
extern char lbl_80467527[];
extern short fn_80072160();
extern void *fn_8014D6A0();
extern int fn_802302B8(void);
extern void *fn_800FFBE0();
extern int fn_80101F3C();
extern void *fn_8014E788();
extern void *fn_8014E774();
extern void fn_80148B54();
extern void *fn_80145B80();
extern void fn_80150FE4();
extern int fn_80230240(void);
extern void *fn_8020C058();
extern void *fn_8020C628();
extern void fn_8004BDB4();
extern float fn_8007235C();
extern void fn_8015141C();
extern void fn_80144A68();
extern void fn_80105D64();
extern float lbl_8055A8F8[];
extern float lbl_8055A8D0[];
void fn_801468E4(u8 *self, void *arg1, void *arg2, void *arg3)
{
    u8 *v28;
    u8 *v27;
    u8 *v26;
    u8 *v25;
    u8 *v29;
    s32 v24;
    s32 v23;
    u8 *p;
    u8 *q;
    float f0, f1;
    char buf[16];

    v28 = fn_800651A8();
    v27 = fn_8020A620();
    v26 = fn_8014E8E0(lbl_80557800, arg2);
    v25 = fn_8014B214(fn_8014A978(), arg1);
    *(void **)(self + 0xe0) = arg3;
    *(short *)(self + 0xd8) = fn_80072160(lbl_804D846C, lbl_8055A8F8[0]);
    *(short *)(self + 0x1c + 0xbd) = fn_80072160(lbl_804D846C, lbl_8055A8F8[0]);
    v29 = fn_8014D6A0(v26);
    if (fn_802302B8() == 0) {
        *(s32 *)(self + 0xd4) = -2;
        goto out;
    }
    v28 = fn_800FFBE0(v28 + 4, v29);
    if (v28 == 0) {
        *(s32 *)(self + 0xd4) = -2;
        goto out;
    }
    v24 = -1;
    v23 = -1;
    if (fn_80101F3C(arg3, &p) != 0 && p != 0) {
        v24 = *(s32 *)(p + 0x10);
        v23 = *(short *)(p + 0x14);
    }
    *(void **)(self + 0xf4) = fn_8014E788(v26, 1);
    *(void **)(self + 0xf8) = fn_8014E788(v26, 2);
    fn_8014E774(v26, 1, 1);
    fn_8014E774(v26, 2, 1);
    if (v25 != 0) {
        fn_80148B54(v25, 0);
    }
    fn_80150FE4(self + 0x1c, fn_80145B80(self));
    if (v24 >= 0 && (s32)v29 == fn_80230240()) {
        q = fn_8020C058(v27, v24);
        q = fn_8020C628(q + 0x58, v23);
        f0 = lbl_8055A8D0[0];
        *(float *)(buf + 0) = f0;
        *(float *)(buf + 4) = f0;
        *(float *)(buf + 8) = f0;
        fn_8004BDB4(buf, q + 4);
        f1 = fn_8007235C(*(float *)q);
        *(float *)(buf + 4) = f1;
        *(float *)(self + 0xe4) = f1;
        fn_8015141C(self + 0x1c, 1, 0);
        fn_80144A68(self, lbl_80467527 + 0x8b, lbl_80467527 + 0x8b, buf);
        *(s32 *)(self + 0xd4) = 0;
    } else {
        *(s32 *)(self + 0xd4) = 3;
    }
out:
    fn_80105D64(v28, arg3, arg1);
}
