// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80169180(void);
extern char *fn_801BD27C(void);
extern char *fn_8019BAA0(void);
extern char *fn_802EE2D8(void);
extern void fn_802EE354(void);
extern void fn_802EE31C(void);
extern void fn_8019C0B4(char *a, int b);
extern int fn_801BE53C(char *a);
extern void fn_80340374(char *a, char *b);
extern void fn_803402B8(char *a, const char *b);
extern void fn_80212134(char *a, int b);
extern char *fn_802121E0(char *a);
extern char *fn_801C7C0C(void);
extern char *fn_801C8120(void *a, int b, int c);
extern void fn_80341D28(char *a, int b);
extern int fn_80341E84(char *a);
extern void fn_801BF1D0(char *a, char *b);
extern char *strstr(const char *a, const char *b);
extern unsigned int strlen(const char *a);
extern int strtol(const char *a, char **b, int c);
extern void fn_80341D68(char *a);
extern int fn_80341F48(char *a);
extern int fn_8017FA20(void);
extern int fn_801802C8(void);
extern void fn_8021216C(char *a);
extern int fn_8021224C(char *a);
extern void fn_801BD9D0(void);
extern void fn_801BF720(char *a, int b);
extern int fn_801BD5DC(char *a, int b);
extern void fn_801BDAE4(void);
extern int fn_8019E388(char *a, int b);
extern void fn_8019DAB4(char *a, int b);
extern void OSReport(const char *fmt, ...);
extern char lbl_80481C0F[];
extern char lbl_80555E88[];
extern char lbl_804D8578[];
extern int lbl_80556630;
extern int lbl_80481AE8[];
extern int fn_80079CF8(char *a, int b, int c);
#pragma push
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_802A34CC(char *self)
{
    char *first;
    char *second;
    char *mgr;
    char *obj;
    char *str;
    char *p;
    int n;
    int i;
    int *tab;

    first = fn_80169180() + 0x2690;
    second = fn_80169180() + 0x278;
    mgr = fn_801BD27C();
    obj = fn_8019BAA0();
    switch ((unsigned char)self[0x18]) {
    case 0:
        switch (*(int *)(mgr + 4)) {
        case 0:
            self[0x18] = 0x64;
            break;
        case 0x10:
            self[0x18] = 0x64;
            switch (*(int *)(mgr + 8)) {
            case 0:
                self[0x18] = 0xa;
                break;
            case 1:
                self[0x18] = 0x1e;
                break;
            case 2:
                self[0x18] = 0x14;
                break;
            default:
                OSReport(lbl_80481C0F + 0x1e7, 0, *(int *)(mgr + 8), lbl_80481C0F + 0x227, lbl_80556630);
                break;
            }
            if (self[0x18] != 0x64) {
                fn_802EE2D8();
                fn_802EE354();
                fn_8019C0B4(obj, 0x47);
                n = fn_801BE53C(mgr);
                if (n != 0) {
                    fn_80340374(second, (char *)n);
                    fn_80340374(first, (char *)n);
                } else {
                    OSReport(lbl_80481C0F + 0x246, 0, *(int *)(mgr + 8), lbl_80481C0F + 0x227, lbl_80556630);
                    fn_803402B8(second, lbl_80481C0F + 0x28a);
                }
            }
            break;
        default:
            OSReport(lbl_80481C0F + 0x2b3, 0, *(int *)(mgr + 8), lbl_80481C0F + 0x227, lbl_80556630);
            break;
        }
        break;
    case 1:
        fn_80212134(second, 0);
        self[0x18]++;
        break;
    case 2:
        if (*(unsigned char *)(second + 0x11f8) == 3) {
            self[0x18]++;
        }
        break;
    case 3:
        if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
            self[0x18]++;
            fn_802121E0(second);
            fn_80340374(first, (char *)fn_801C8120(fn_801C7C0C(), 0, 0x20000 - 0x788a));
            fn_80341D28(first, 0);
        }
        break;
    case 4:
        if (*(unsigned char *)(first + 0x11f8) == 3) {
            self[0x18]++;
        }
        break;
    case 5:
        n = fn_80341E84(first);
        if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
            self[0x18]++;
            if (n == 0) {
                fn_801BF1D0(mgr, mgr + 0x3f8);
                p = strstr(mgr + 0x3f8, (char *)&lbl_80555E88);
                if (p != 0) {
                    int v;
                    strlen((char *)&lbl_80555E88);
                    v = strtol(p + strlen((char *)&lbl_80555E88), 0, 10);
                    tab = (int *)((char *)(mgr + 0x10000) + v * 0x48);
                    tab[0x2698 / 4] = 0;
                    tab[0x269c / 4] = 0;
                }
                fn_80341D68(first);
            }
        }
        break;
    case 6:
        if (fn_80341F48(first) == 0) {
            self[0x18] = 0x50;
        }
        break;
    case 7:
        fn_80212134(second, 0);
        self[0x18]++;
        break;
    case 8:
        if (*(unsigned char *)(second + 0x11f8) == 3) {
            self[0x18]++;
        }
        break;
    case 9:
        fn_8017FA20();
        n = fn_801802C8();
        if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
            if (n == 0x3b6) {
                self[0x18]++;
                fn_80340374(second, (char *)fn_801C8120(fn_801C7C0C(), 0, 0x20000 - 0x788f));
            } else {
                self[0x18] = 0x18;
                fn_8021216C(second);
            }
        }
        break;
    case 0xa:
        if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
            self[0x18]++;
            fn_8021216C(second);
        }
        break;
    case 0xb:
        if (fn_8021224C(second) == 0) {
            self[0x18] = 0x5a;
        }
        break;
    case 0xc:
        fn_80212134(second, 0);
        self[0x18]++;
        break;
    case 0xd:
        if (*(unsigned char *)(second + 0x11f8) == 3) {
            self[0x18]++;
        }
        break;
    case 0xe:
        if (*(unsigned char *)(fn_802EE2D8() + 4) == 0) {
            fn_802EE2D8();
            fn_802EE31C();
            fn_801BF720(mgr, 0);
            fn_801BD27C();
            fn_801BD9D0();
            self[0x18]++;
        }
        break;
    case 0xf:
        if (*(int *)(fn_801BD27C() + 4) == 0) {
            fn_802EE2D8();
            fn_802EE354();
            self[0x18] = 0x64;
        }
        break;
    case 0x10:
        if (*(int *)(fn_801BD27C() + 4) == 0x10) {
            OSReport(lbl_80481C0F + 0x30b, 0, self[0x18], lbl_80481C0F + 0x227, lbl_80556630);
            self[0x18] = 0;
        }
        break;
    case 0x11:
        if (*(unsigned char *)(fn_802EE2D8() + 4) == 0) {
            fn_802EE2D8();
            fn_802EE354();
            fn_80212134(second, 0);
            self[0x18]++;
        }
        break;
    case 0x12:
        if (*(unsigned char *)(fn_802EE2D8() + 4) == 0) {
            fn_802EE2D8();
            fn_802EE31C();
            n = fn_801BD5DC(fn_801BD27C(), 0);
            fn_802EE2D8();
            fn_802EE354();
            if (n == 1) {
                fn_801BD27C();
                fn_801BDAE4();
                self[0x18]++;
            } else {
                self[0x18] = 0x64;
            }
        }
        break;
    case 0x13:
        if (*(int *)(fn_801BD27C() + 4) == 0) {
            fn_802EE2D8();
            fn_802EE354();
            self[0x18] = 0x64;
        }
        break;
    case 0x14:
        if (*(int *)(fn_801BD27C() + 4) == 0x10) {
            OSReport(lbl_80481C0F + 0x35b, 0, self[0x18], lbl_80481C0F + 0x227, lbl_80556630);
            self[0x18] = 0;
        }
        break;
    case 0x15:
        fn_801BF720(mgr, 0);
        {
            int ids[5];
            ids[0] = lbl_80481AE8[0];
            ids[1] = lbl_80481AE8[1];
            ids[2] = lbl_80481AE8[2];
            ids[3] = lbl_80481AE8[3];
            ids[4] = lbl_80481AE8[4];
            for (i = 0; i < 5; i++) {
                if (fn_8019E388(obj, ids[i]) != 0) {
                    fn_8019DAB4(obj, ids[i]);
                }
            }
        }
        OSReport(lbl_80481C0F + 0x3ad);
        break;
    }
}
#pragma pop
