// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void _savegpr_27();
extern void _restgpr_27();
extern int lbl_8055DB18;
extern char lbl_80475639[];
extern char lbl_804A70B0[];
extern char lbl_804D8578[];
extern void *fn_80166CB8(void *, int);
extern void fn_80168024(void *, int);
extern void fn_802124EC(void *, int);
extern void fn_8004AF20(void *);
extern int sprintf(char *, const char *, ...);
extern void fn_80165BF0(float *, void *, char *);
extern void fn_8004BDB4(void *, void *);
extern int fn_80191284(void *);
extern void fn_80212614(void *, float *, float);
extern void fn_80271B5C(void *, int, int, int, int, int, int);
extern int fn_80079CF8(void *, int, int);
extern void fn_80272558(void *, int, int);
extern void fn_800C0668(int);
extern int fn_8019BAA0(void);
extern int fn_801A1134(void);
extern int fn_80059AB4();
extern int fn_8019E5D0();
extern int fn_8008FB58(void *, int);
extern void fn_800C30A4(void);
extern void fn_802D1450(void *);
extern void fn_8019DF38(void);
extern void fn_8021B9DC(void *);
extern void fn_801669A8(void *, int, int);
extern void fn_8019C0B4(int, int);
extern void OSReport(const char *, ...);
extern float lbl_8055C3AC, lbl_8055C3B0, lbl_8055C3B4, lbl_8055C3E0;
extern int fn_80169180();
extern void *fn_80190C38();
extern int fn_801A1134();
#pragma use_lmw_stmw on
void fn_8021BA8C(char *self)
{
    void *obj, *scene;
    int res;
    float pos[3];
    char buf[0x20];

    obj = fn_80166CB8(*(void **)(self + 0x78), lbl_8055DB18);
    if (obj == 0) {
        fn_80168024(*(void **)(self + 0x78), lbl_8055DB18);
        obj = fn_80166CB8(*(void **)(self + 0x78), lbl_8055DB18);
        if (obj != 0) {
            fn_80169180();
            scene = fn_80190C38();
            fn_802124EC(scene, 1);
            fn_8004AF20(buf);
            sprintf(buf + 0xc, lbl_80475639, lbl_80475639 + 7, 2);
            fn_80165BF0(pos, obj, buf + 0xc);
            fn_8004BDB4(buf, pos);
            if (*(int *)(self + 0x17c) != 0) {
                pos[1] = lbl_8055C3AC * (float)(*(unsigned int *)(self + 0x17c) - 1) + pos[1];
            }
            pos[0] = (float)fn_80191284(self + 0x18);
            fn_80212614(scene, pos, lbl_8055C3E0 + (pos[1] - lbl_8055C3B0 * (float)fn_80191284(self + 0x18)) + lbl_8055C3B4);
            if (*(int *)(self + 0x17c) == 0) {
                *(int *)(self + 0x10) = 1;
                fn_80271B5C(self + 0x18, 0, *(int *)(self + 0x17c), 1, 0, 1, 1);
            }
            if (fn_80079CF8(lbl_804D8578, 0, 5) != 0 && fn_80079CF8(lbl_804D8578, 0, 4) == 0) {
                int i = 0;
                int n;
                int found = 0;
                for (n = *(int *)(self + 0x17c); i < n; i++) {
                    if (*(unsigned int *)(self + 0x7c + i * 4) == 3) {
                        found = 1;
                        break;
                    }
                }
                if (found) {
                    for (i = 0; i < *(int *)(self + 0x17c); i++) {
                        if (*(unsigned int *)(self + 0x7c + i * 4) == 3) {
                            fn_80272558(self + 0x18, i, 0);
                        }
                    }
                    if (*(unsigned int *)(self + 0x7c + fn_80191284(self + 0x18) * 4) == 3) {
                        fn_800C0668(3);
                        res = fn_8019BAA0();
                        fn_801A1134();
                        fn_80059AB4();
                        fn_8019E5D0();
                        if (fn_8008FB58((void *)fn_8019E5D0(fn_80059AB4(fn_80059AB4(fn_80059AB4(fn_8019E5D0(fn_80059AB4(fn_80059AB4(0))))))), 1)) {
                            fn_800C30A4();
                            *(int *)(self + 0x10) = 1;
                            fn_802D1450(self);
                            fn_8019DF38();
                        } else {
                            fn_800C30A4();
                            *(int *)(self + 0x10) = 1;
                            fn_802D1450(self);
                            fn_8019DF38();
                        }
                    }
                }
            }
            if (fn_80079CF8(lbl_804D8578, 0, 4) != 0 && fn_80079CF8(lbl_804D8578, 0, 5) == 0) {
                res = fn_8019BAA0();
                if (res != 0) {
                    switch (*(unsigned int *)(self + 0x7c + fn_80191284(self + 0x18) * 4)) {
                    case 0:
                        fn_8021B9DC(self);
                        fn_802124EC(scene, 0);
                        fn_801669A8(*(void **)(self + 0x78), lbl_8055DB18, 0);
                        fn_8019C0B4(res, 0x44);
                        break;
                    case 1:
                        fn_8021B9DC(self);
                        fn_802124EC(scene, 0);
                        fn_801669A8(*(void **)(self + 0x78), lbl_8055DB18, 0);
                        fn_8019C0B4(res, 0x45);
                        break;
                    case 2:
                        fn_8021B9DC(self);
                        fn_802124EC(scene, 0);
                        fn_801669A8(*(void **)(self + 0x78), lbl_8055DB18, 0);
                        fn_8019C0B4(res, 0x12);
                        break;
                    case 4:
                        fn_800C0668(3);
                        res = fn_8019BAA0();
                        fn_801A1134();
                        fn_80059AB4();
                        fn_8019E5D0();
                        fn_8008FB58(0, 1);
                        fn_800C30A4();
                        *(int *)(self + 0x10) = 1;
                        fn_802D1450(self);
                        fn_8019DF38();
                        break;
                    }
                }
            }
        }
    }
    OSReport(lbl_80475639 + 0x24, lbl_80475639 + 0x56, 0x12b, lbl_804A70B0, fn_80191284(self + 0x18));
}
