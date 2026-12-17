// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80169180(void);
extern void *fn_801A0F14(void);
extern int fn_80166CB8(void *, int);
extern void *fn_801BD27C(void);
extern void *fn_80190C38(void);
extern void fn_802124EC(void *, int);
extern int fn_80191284(void *);
extern int fn_801AC7F8(void *);
extern char *fn_801AC80C(char *, void *);
extern int fn_80079CF8(const void *, int, int);
extern void fn_80341D28(void *, int);
extern void fn_80271AFC(void *);
extern void fn_801BF734(void *, int);
extern void fn_801BF720(void *, int);
extern void fn_802A32A8(void);
extern void fn_8019DF38(void);
extern void fn_80271B5C(void *, int, int, int, int, int, int);
extern unsigned char fn_801A2048(void *);
extern int fn_80341F48(void *);
extern void fn_80341D68(void *);
extern void *fn_80341E84(void *);
extern int fn_802EE2D8(void);
extern int fn_801ABD14(void);
extern void fn_802EE31C(void);
extern void fn_801BDBA4(void *, int);
extern void *fn_8019BAA0(void);
extern void fn_8019C0B4(void *, int);
extern int fn_801A6500(void *);
extern void fn_801ABB78(void *);
extern void fn_801BE31C(void *, int);
extern void fn_801BD9D0(void *);
extern void fn_802EE354(void);
extern void fn_801AC994(char *, int, float);
extern void OSReport(const char *, const char *, ...);
extern const char lbl_80471076[];
extern const char lbl_804A513F[];
extern const char lbl_804D8578[];
extern const float lbl_8055B7FC;
void fn_801ACD30(char *self)
{
    void *a;
    void *b;
    int b2;
    void *id;
    int i;
    char buf[0x168];
    int tmp;

    fn_80169180();
    a = fn_801A0F14();
    b2 = fn_80166CB8(*(void **)(self + 0x78), 15);
    b = (void *)fn_801BD27C();
    fn_80169180();
    fn_802124EC(fn_80190C38(), 1);
    i = fn_80191284(self + 0x1278);
    switch (*(int *)(self + 0x1270)) {
    case 0:
        if (fn_80341F48(a) != 0) break;
        fn_801AC80C(buf, (void *)fn_801AC7F8(b));
        if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
            *(int *)(self + 0x10) = 1;
            fn_8019DF38();
        } else if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
            if (*(int *)(buf + fn_80191284(self + 0x1278) * 0x48) != 0) {
                *(int *)(self + 0x1270) = 1;
                fn_80341D28(a, 0);
                fn_80271AFC(self + 0x18);
            } else if (*(unsigned char *)(self + 0x12e0) != 0) {
                *(int *)(self + 0x1270) = 1;
                fn_80341D28(a, 0);
                fn_80271AFC(self + 0x18);
            } else {
                fn_801BF734(b, *(int *)(self + 0x12e8));
                fn_801BF720(b, 0x10);
                fn_802A32A8();
            }
        } else if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
            *(int *)(self + 0x10) = 1;
            fn_8019DF38();
        }
        break;
    case 1:
        if (*(int *)(buf + fn_80191284(self + 0x1278) * 0x48) != 0 && fn_80079CF8(lbl_804D8578, 0, 8) != 0) {
            *(int *)(self + 0x1270) = 2;
            fn_80341D28(a, 0);
            fn_80271AFC(self + 0x18);
        }
        break;
    case 2:
        fn_80271B5C(self + 0x1278, 0, 5, 1, 0, 1, 1);
        break;
    case 3:
        if (fn_801A2048(a) == 3) {
            id = fn_80341E84(b);
            if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
                *(int *)(self + 0x1270) = 0;
                if (fn_80341F48(a) != 0)
                    fn_80341D68(a);
            } else if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
                switch ((int)id) {
                case 0:
                    *(int *)(self + 0x1270) = 3;
                    break;
                case 1:
                    if (fn_80341F48(a) != 0)
                        fn_80341D68(a);
                    *(int *)(self + 0x1270) = 0;
                    break;
                default:
                    OSReport(lbl_80471076 + 0x134, lbl_80471076 + 0x58, 0x26b, lbl_804A513F, id);
                    break;
                }
            }
        }
        break;
    case 4:
        if (fn_801A2048(a) == 3) {
            id = fn_80341E84(b);
            if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
                *(int *)(self + 0x1270) = 0;
                if (fn_80341F48(a) != 0)
                    fn_80341D68(a);
            } else if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
                switch ((int)id) {
                case 0:
                    *(int *)(self + 0x1270) = 5;
                    break;
                case 1:
                    *(int *)(self + 0x10) = 0;
                    if (fn_80341F48(a) != 0)
                        fn_80341D68(a);
                    break;
                default:
                    OSReport(lbl_80471076 + 0x134, lbl_80471076 + 0x58, 0x288, lbl_804A513F, id);
                    break;
                }
            }
        }
        break;
    case 5:
        fn_802EE2D8();
        if (fn_801ABD14() != 0) {
            fn_802EE2D8();
            fn_802EE31C();
            if (id != 0) {
                fn_801BDBA4(id, fn_80191284(self + 0x1278));
                fn_8019C0B4(fn_8019BAA0(), 0x14);
                *(int *)(self + 0x1270) = 4;
                if (fn_80341F48(a) != 0)
                    fn_80341D68(a);
            } else if (fn_801A6500(id) != 0) {
                *(int *)(self + 0x1270) = 0;
                fn_801ABB78(self);
            }
        }
        break;
    case 6:
        fn_802EE2D8();
        if (fn_801ABD14() != 0) {
            fn_802EE2D8();
            fn_802EE31C();
            if (id != 0) {
                fn_801BE31C(id, fn_80191284(self + 0x1278));
                fn_801BD9D0(id);
                *(int *)(self + 0x1270) = 6;
                if (fn_80341F48(a) != 0)
                    fn_80341D68(a);
            } else if (fn_801A6500(id) != 0) {
                fn_802EE2D8();
                fn_802EE354();
                *(int *)(self + 0x1270) = 0;
                fn_801ABB78(self);
            }
        }
        break;
    }
    fn_801AC994(self, i, lbl_8055B7FC);
}
extern int jumptable_804A514C[];
