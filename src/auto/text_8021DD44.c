// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80475B5E[];
extern char lbl_80475B44[];
extern char lbl_804A7168[];
extern char lbl_804D8578[];
extern int lbl_8055DB18;
extern float lbl_8055C4BC, lbl_8055C4C0, lbl_8055C4C4, lbl_8055C4E8;
extern double lbl_8055C4D0, lbl_8055C4D8;
extern void **jumptable_804A7174;
extern void *fn_80166CB8(void *, int);
extern void fn_80168024(void *, int);
extern void fn_80169180(void);
extern void *fn_80190C38(void);
extern void fn_802124EC(void *, int);
extern void fn_8004AF20(void *);
extern int sprintf(char *, const char *, ...);
extern void fn_80165BF0(float *, void *, char *);
extern void fn_8004BDB4(void *, void *);
extern int fn_80191284(void *);
extern void fn_80212614(void *, float *, float);
extern void fn_80271B5C(void *, int, int, int, int, int, int);
extern int fn_8005FE94(void);
extern int fn_801917E0(int, int);
extern int fn_80079CF8(void *, int, int);
extern void fn_80272558(void *, int, int);
extern void fn_800C0668(int);
extern int fn_8019BAA0(void);
extern int fn_801A1134();
extern int fn_80059AB4();
extern int fn_8019E5D0();
extern int fn_8008FB58(void *, int);
extern void fn_800C30A4(void);
extern void fn_802D1450(void *);
extern void fn_8019DF38(void);
extern void fn_8021DC94(void *);
extern void fn_801669A8(void *, int, int);
extern void fn_8019C0B4(int, int);
extern void fn_801A2050(int, int, int);
extern void fn_800BFD48(void);
extern void fn_8019DAB4(int, int);
extern int fn_8017FA20();
extern void fn_8017FE34(int, int);
extern void fn_800C15D4(void *, int);
extern void fn_801A113C(void *, int);
extern void OSReport(const char *, ...);
#pragma use_lmw_stmw on
void fn_8021DD44(char *self)
{
    void *obj;
    void *scene;
    int ret;
    char buf[0x20];
    float pos[4];
    int i;
    int j;
    int found;
    int flag;
    unsigned int level;
    int res;

    obj = fn_80166CB8(*(void **)(self + 0x78), lbl_8055DB18);
    if (obj != 0) {
        return;
    }
    fn_80168024(*(void **)(self + 0x78), lbl_8055DB18);
    obj = fn_80166CB8(*(void **)(self + 0x78), lbl_8055DB18);
    if (obj != 0) {
        fn_80169180();
        scene = fn_80190C38();
        fn_802124EC(scene, 1);
        fn_8004AF20(buf);
        sprintf(buf + 0xc, lbl_80475B5E, lbl_80475B5E + 7, 2);
        fn_80165BF0(pos, obj, buf + 0xc);
        fn_8004BDB4(buf, pos);
        if (*(int *)(self + 0x17c) != 0) {
            pos[1] = lbl_8055C4BC * (float)(*(int *)(self + 0x17c) - 1) + pos[1];
        }
        pos[0] = (float)fn_80191284(self + 0x18);
        pos[1] = pos[1] - lbl_8055C4C0 * (float)fn_80191284(self + 0x18) + lbl_8055C4C4;
        fn_80212614(scene, pos, lbl_8055C4E8);
        if (*(int *)(self + 0x17c) == 0) {
            *(int *)(self + 0x10) = 1;
            fn_80271B5C(self + 0x18, 0, *(int *)(self + 0x17c), 1, 0, 1, 1);
        }
        flag = 1;
        if (fn_801917E0(fn_8005FE94(), 0x731) != 0) {
            flag = 0;
        }
        if (fn_80079CF8(lbl_804D8578, 0, 5) != 0 && fn_80079CF8(lbl_804D8578, 0, 4) == 0) {
            found = 0;
            for (i = 0; i < *(int *)(self + 0x17c); i++) {
                if (*(unsigned int *)(self + 0x7c + i * 4) == 3) {
                    found = 1;
                    break;
                }
            }
            if (found) {
                for (j = 0; j < *(int *)(self + 0x17c); j++) {
                    if (*(unsigned int *)(self + 0x7c + j * 4) == 3) {
                        fn_80272558(self + 0x18, j, 0);
                    }
                }
                if (*(unsigned int *)(self + 0x7c + fn_80191284(self + 0x18) * 4) == 3) {
                    if (flag) {
                        fn_800C0668(3);
                        fn_8019BAA0();
                        ret = fn_801A1134();
                        fn_80059AB4();
                        fn_8019E5D0();
                        if (fn_8008FB58((void *)ret, 0) != 0) {
                            fn_800C30A4();
                            *(int *)(self + 0x10) = 1;
                        }
                    }
                    fn_8019DF38();
                    fn_802D1450(self);
                }
            }
        }
        if (fn_80079CF8(lbl_804D8578, 0, 4) != 0 && fn_80079CF8(lbl_804D8578, 0, 5) == 0) {
            res = fn_8019BAA0();
            if (res != 0) {
                level = *(unsigned int *)(self + 0x7c + fn_80191284(self + 0x18) * 4);
                switch (level) {
                case 0:
                    fn_8021DC94(self);
                    fn_802124EC(scene, 0);
                    fn_801669A8(*(void **)(self + 0x78), lbl_8055DB18, 0);
                    fn_8019C0B4(res, 0x17);
                    break;
                case 1:
                    fn_8021DC94(self);
                    fn_802124EC(scene, 0);
                    fn_801669A8(*(void **)(self + 0x78), lbl_8055DB18, 0);
                    fn_8019C0B4(res, 0xb);
                    break;
                case 2:
                    fn_8021DC94(self);
                    fn_802124EC(scene, 0);
                    fn_801669A8(*(void **)(self + 0x78), lbl_8055DB18, 0);
                    fn_8019C0B4(res, 0xb);
                    break;
                case 3:
                    if (fn_801917E0(fn_8005FE94(), 0x7f) != 0) {
                        fn_801A2050(fn_8005FE94(), 0x7f, 1);
                        fn_800BFD48();
                        fn_8019DAB4(res, 9);
                        fn_8017FE34(fn_8017FA20(), 0x264d);
                    } else if (ret != 0) {
                        fn_800C15D4((void *)ret, 0);
                        fn_801A113C((void *)ret, 1);
                    }
                    break;
                case 4:
                    fn_802124EC(scene, 0);
                    fn_801669A8(*(void **)(self + 0x78), lbl_8055DB18, 0);
                    fn_8019C0B4(res, 5);
                    break;
                case 5:
                    *(int *)(self + 0x10) = 1;
                    fn_8019DF38();
                    fn_802D1450(self);
                    if (flag) {
                        fn_800C0668(3);
                        if (ret != 0) {
                            fn_800C30A4();
                        }
                    }
                    break;
                }
            }
        }
    }
    OSReport(lbl_80475B5E + 0x24, lbl_80475B5E + 0x56, 0x15d, lbl_804A7168, fn_80191284(self + 0x18));
}
