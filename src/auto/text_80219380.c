// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
extern char lbl_804753900[];
extern char lbl_804753CA[];
extern char lbl_804A7028[];
extern int lbl_8055DB18;
extern float lbl_8055C2FC, lbl_8055C300, lbl_8055C304, lbl_8055C328;
extern double lbl_8055C310, lbl_8055C318;
extern void *fn_80166CB8(char *, int);
extern void fn_80168024(char *, int);
extern void fn_801669A8(char *, int, int);
extern int fn_80169180(void);
extern void *fn_80190C38();
extern void fn_802124EC(char *, int);
extern void fn_8004AF20(void *);
extern void fn_8004BDB4(void *, void *);
extern int fn_80191284(char *);
extern void fn_80212614(char *, float *, float);
extern void fn_80271B5C(char *, int, int, int, int, int, int);
extern int fn_80079CF8(char *, int, int);
extern void fn_80272558(char *, int, int);
extern void fn_800C0668(int);
extern int fn_8019BAA0(void);
extern int fn_801A1134(void);
extern int fn_80059AB4(void);
extern char *fn_8019E5D0();
extern void fn_800C30A4();
extern void fn_802D1450(char *);
extern void fn_8019DF38(void);
extern void fn_8019C0B4(int, int);
extern void fn_802192D0(char *);
extern void fn_80165BF0(float *, int, char *);
extern void OSReport(const char *, ...);
extern char *sprintf(char *, char *, ...);
extern void *fn_8008FB58(unsigned long, int);
void fn_80219380(char *self)
{
    void *obj, *scene;
    int res;
    float tmp[8];
    char buf[0x20];

    obj = fn_80166CB8(*(char **)(self + 0x78), lbl_8055DB18);
    if (obj == 0) {
        fn_80168024(*(char **)(self + 0x78), lbl_8055DB18);
        obj = fn_80166CB8(*(char **)(self + 0x78), lbl_8055DB18);
        if (obj != 0) {
            fn_80169180();
            scene = fn_80190C38(obj);
            fn_802124EC(scene, 1);
            fn_8004AF20(buf);
            sprintf(buf + 0xc, lbl_804753900, lbl_804753900 + 7, 2);
            fn_80165BF0(tmp + 5, (int)obj, buf + 0xc);
            fn_8004BDB4(buf, tmp + 5);
            if (*(int *)(self + 0x17c) != 0) {
                tmp[1] = lbl_8055C2FC * (float)(*(int *)(self + 0x17c) - 1) + tmp[1];
                tmp[1] += lbl_8055C304;
                tmp[0] = (float)fn_80191284(self + 0x18);
                tmp[0] = lbl_8055C300 * tmp[0] + tmp[1];
                fn_80212614(scene, tmp, lbl_8055C328);
            }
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
                        if (fn_8008FB58(0, 1)) {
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
                        fn_802192D0(self);
                        fn_802124EC(scene, 0);
                        fn_801669A8(*(char **)(self + 0x78), lbl_8055DB18, 0);
                        fn_8019C0B4(0, 0x20);
                        break;
                    case 1:
                        fn_802192D0(self);
                        fn_802124EC(scene, 0);
                        fn_801669A8(*(char **)(self + 0x78), lbl_8055DB18, 0);
                        fn_8019C0B4(0, 5);
                        break;
                    case 2:
                        fn_802192D0(self);
                        fn_802124EC(scene, 0);
                        fn_801669A8(*(char **)(self + 0x78), lbl_8055DB18, 0);
                        fn_8019C0B4(0, 0x26);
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
    OSReport(lbl_804753CA + 0x24, lbl_804753CA + 0x56, 0x12c, lbl_804A7028, fn_80191284(self + 0x18));
}
