// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma fp_contract off
typedef struct { float x, y, z; } Vec3;

extern char lbl_8046F5FC[];
extern char lbl_8046E8A0[];
extern float lbl_8055B338;
extern float lbl_8055B33C;
extern float lbl_8055B360;
extern float lbl_8055B364;
extern float lbl_8055B368;
extern float lbl_8055B36C;
extern int lbl_80555D08;
extern int lbl_80555D10;
extern int lbl_80555D14;
extern void *lbl_80557568;
extern char lbl_804D6FBC[];
extern char lbl_804A4850[];
extern char lbl_804A4860[];

extern void *fn_80166CB8(void *, int);
extern int fn_8029FA08(void *, int, int, void *, int, int, Vec3 *, float);
extern int fn_80166698(void);
extern void fn_80164F58(void *, void *, void *);
extern void fn_80164BD8(void *, int, void *);
extern void *fn_8019BAA0(void);
extern void *fn_8019C0B4(void *, int);
extern void fn_80164D88(void *, int, void *, int, float);
extern void *fn_8005631C(void *, int);
extern void fn_80197570(void *, void *, void *);
extern void fn_80164FFC(void *, void *, void *);
extern void fn_800AE170(void);
extern void *fn_80059AB4(void);
extern int fn_8005DFE4(void *);
extern int fn_8005DFDC(void *);
extern int fn_8006EC2C(void *, void *, void *, void *, void *, int, int);
extern void OSReport(const char *, ...);
extern void fn_80196314(void *);
extern void fn_80196038(void *);

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma ppc_ps on
#pragma paired on
extern "C" void fn_801941C4(char *self)
{
    void *obj;
    void *entry;
    int flag;
    float d;
    struct { int a; int b; } ctrl;
    Vec3 pts;
    Vec3 t3;
    Vec3 out;
    Vec3 zero;
    Vec3 pos;
    Vec3 v;

    obj = fn_80166CB8(*(void **)(self + 0x78), 8);
    if (obj != 0) {
        v.x = lbl_8055B33C;
        v.y = lbl_8055B33C;
        v.z = lbl_8055B33C;
        if (fn_8029FA08(self, 8, 0, &lbl_80555D08, 0, 3, &v, lbl_8055B338) != 0) {
            zero = v;
            zero.x = lbl_8055B33C;
            zero.y = lbl_8055B33C;
            zero.z = lbl_8055B33C;
            *(int *)(self + 0x10) = 3;
            entry = fn_80166CB8((void *)fn_80166698(), 8);
            if (entry != 0) {
                fn_80164F58(entry, &zero, &lbl_80555D14);
            }
            if (*(unsigned char *)(self + 0xc2f) == 0) {
                flag = (int)fn_80166CB8((void *)fn_80166698(), 8);
                if (flag != 0) {
                    fn_80164BD8((void *)flag, 1, &lbl_80555D14);
                }
            }
            if (*(unsigned char *)(self + 0xc2f) != 0) {
                char *q = (char *)fn_8019BAA0();
                char *o = (char *)fn_8019C0B4(q, 0x39);
                *(int *)(o + 0x7c) = *(int *)(self + 0x7c);
                *(unsigned char *)(self + 0xc2f) = 0;
            }
            fn_80164D88(obj, 5, &lbl_80555D10, 0, lbl_8055B338);
            fn_80164D88(obj, 5, lbl_8046F5FC + 0x2c, 0, lbl_8055B338);
            ctrl.a = (int)fn_8005631C(lbl_80557568, 1);
            if (ctrl.a != 0) {
                pos.x = *(float *)(*(char **)(ctrl.b + 0x3b8) + 0);
                if (pos.x < lbl_8055B360) {
                    pts.x = lbl_8055B364;
                    pts.y = lbl_8055B33C;
                    pts.z = lbl_8055B368;
                }
                fn_80197570(&out, self, &pts);
                pos = out;
                obj = fn_80166CB8(*(void **)(self + 0x78), 8);
                fn_80164F58(obj, &pos, &lbl_80555D10);
                ((void (*)(void *, void *, void *))(*(int *)ctrl.a + 0x20))((void *)ctrl.a, &pts, &pos);
                d = lbl_8055B338 * pts.y;
                pos.x = lbl_8055B33C;
                pos.y = lbl_8055B33C;
                pos.z = d;
                fn_80164FFC(obj, &pos, &lbl_80555D10);
                switch (*(unsigned char *)(self + 0xc2c)) {
                case 0:
                    obj = fn_80166CB8(*(void **)(self + 0x78), 8);
                    fn_800AE170();
                    *(unsigned char *)(self + 0xc2c) = *(unsigned char *)(self + 0xc2c) + 1;
                    return;
                case 1:
                    fn_80196314(self);
                    break;
                case 2:
                    fn_80196038(self);
                    break;
                }
            }
        }
    }
}
#pragma pop
