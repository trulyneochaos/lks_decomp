// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80169180(void);
extern void *fn_80190C38(void *self);
extern void *fn_80198F30(void);
extern void *fn_8005631C(void *a, int b);
extern void fn_8019DE18(void);
extern void *fn_80166CB8(void *self, int key);
extern float fn_801659F0(void *obj, int idx);
extern void fn_801649F8(void *obj, const char *str);
extern float fn_80164CD8(void *obj, int idx, float val);
extern void fn_8004AF20(void *p);
extern void fn_8004BDB4(void *dst, void *src);
extern int sprintf(char *buf, const char *fmt, ...);
extern void fn_80165BF0(float *out, void *obj, char *str);
extern int fn_80191284(void *p);
extern void fn_80212614(void *self, float *v, float f);
extern void fn_80271B5C(void *m, int a, int b, int c, int d, int e, int f);
extern int fn_80079CF8(void *p, int a, int b);
extern void fn_80272558(void *m, int a, int b);
extern void fn_802D1450(void *self);
extern void fn_8019DF38(void);
extern void fn_800DB03C(int v);
extern void fn_800D7368(void *p);
extern void OSReport(const char *fmt, ...);
extern char lbl_80470BB0[];
extern char lbl_804D8578[];
extern char lbl_804A4FF8[];
extern float lbl_8055B6B8, lbl_8055B6B0, lbl_8055B6B4, lbl_8055B6A8, lbl_8055B6AC, lbl_8055B69C, lbl_8055B6A0, lbl_8055B6A4, lbl_8055B6BC;
extern float lbl_8055B688;
extern int lbl_8055DB18;
typedef struct {
    unsigned char pad0[0x10];
    int state;
    unsigned char pad1[8];
    unsigned char sub[0x164];
    int count;
    unsigned char pad[4];
    int table[8];
} Self;
#pragma use_lmw_stmw on
void fn_801A5A38(char *self)
{
    void *obj, *res, *scene;
    float tmp[3];
    char buf[0x20];
    char name[0x30];
    int i, st;

    scene = fn_80190C38(fn_80169180());
    fn_80198F30();
    fn_8005631C(self, 1);
    obj = fn_80166CB8(*(void **)(self + 0x78), lbl_8055DB18);
    if (obj != 0) {
        if (fn_801659F0(obj, 2) >= lbl_8055B6B8) {
            fn_801649F8(obj, lbl_80470BB0 + 0x14);
            fn_80164CD8(obj, 2, lbl_8055B688);
            fn_8004AF20(buf);
            sprintf(name, lbl_80470BB0, lbl_80470BB0 + 7, 2);
            fn_80165BF0(tmp, obj, name);
            fn_8004BDB4(buf, tmp);
            if (*(int *)(self + 0x17c) != 0) {
                tmp[1] = lbl_8055B69C * (float)(*(int *)(self + 0x17c) - 1) + tmp[1];
            }
            tmp[0] = (float)fn_80191284(self + 0x18);
            fn_80212614(scene, tmp, lbl_8055B6A4 - tmp[2] * lbl_8055B6A0 + tmp[1]);
            if (*(int *)(self + 0x17c) == 0) {
                *(int *)(self + 0x10) = 1;
                fn_80271B5C(self + 0x18, 0, *(int *)(self + 0x17c), 1, 0, 1, 1);
            }
            if (fn_80079CF8(lbl_804D8578, 0, 5) != 0 && fn_80079CF8(lbl_804D8578, 0, 4) == 0) {
                for (i = 0; i < *(int *)(self + 0x17c); i += 4) {
                    if (*(unsigned int *)(self + 0x7c + i) == 3) {
                        break;
                    }
                }
                if (i < *(int *)(self + 0x17c)) {
                    for (i = 0; i < *(int *)(self + 0x17c); i++) {
                        if (*(unsigned int *)(self + 0x7c + i * 4) == 3) {
                            fn_80272558(self + 0x18, i, 0);
                        }
                    }
                    if (*(unsigned int *)(self + 0x7c + fn_80191284(self + 0x18) * 4) == 3) {
                        *(int *)(self + 0x10) = 1;
                        fn_802D1450(self);
                        fn_8019DF38();
                    }
                }
            }
            if (fn_80079CF8(lbl_804D8578, 0, 4) != 0 && fn_80079CF8(lbl_804D8578, 0, 5) == 0) {
                fn_8019DE18();
                st = *(int *)(self + 0x7c + fn_80191284(self + 0x18) * 4);
                switch (st) {
                case 3:
                case 4:
                case 5:
                    res = fn_8005631C(fn_80198F30(), 1);
                    if (res != 0) {
                        ((void (*)(void *, char *))(*((void ***)res)[14]))(res, lbl_80470BB0 + 0x1f);
                        fn_800DB03C(0);
                        fn_802D1450(self);
                        *(int *)(self + 0x10) = 4;
                        fn_800D7368(name + 0x2c);
                        ((void (*)(void *, char *, char *))(*((void ***)res)[43]))(res, name + 0x2c, lbl_80470BB0 + 0x32);
                    }
                    break;
                case 6:
                case 7:
                case 8:
                case 9:
                    *(int *)(self + 0x10) = 1;
                    fn_802D1450(self);
                    fn_8019DF38();
                    break;
                }
            }
        }
    }
    OSReport(lbl_80470BB0 + 0x3a, lbl_804A4FF8, 0x125, lbl_80470BB0 + 0x7f, *(int *)(self + 0x7c + fn_80191284(self + 0x18) * 4));
}
