// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
extern float lbl_8055C1FC;
extern void fn_80169180(void);
extern void *fn_801A0F14(void);
extern void *fn_80166CB8(void *, int);
extern int fn_80191284(void *);
extern void *fn_80190C38(void);
extern void fn_80212492(void *, int);
extern int fn_80341F48(void *);
extern int fn_801BD27C(void);
extern int fn_801AC804(void);
extern int fn_801AC7F8(void);
extern void *fn_801AC80C(void *, void *);
extern int fn_80079CF8(void *, int, int);
extern void fn_80341D28(void *, int);
extern void fn_80271AFC(void *);
extern void fn_8019DF38(void);
extern void fn_80059AB4(void);
extern void fn_8005DC08(void);
extern int fn_80271B5C(void *, int, int, int, int, int, int);
extern unsigned char fn_801A2048(void *);
extern unsigned int fn_80341E84(void *);
extern void fn_80341D68(void *);
extern void fn_802EE2D8(void);
extern int fn_801ABD14(void);
extern void fn_802EE31C(void);
extern void fn_801BE1D0(void *, int);
extern void fn_8019BAA0(void);
extern void fn_8019C0B4(void *, int);
extern void fn_801BE31C(void *, int);
extern void fn_801BD9D0(void);
extern int fn_801A6500(void);
extern void fn_802EE354(void);
extern void fn_80213AB4(char *, int, float);
void fn_80213E60(char *self)
{
    int *state;
    char *h;
    int a;
    int b;
    char buf[0x188];

    fn_80169180();
    h = fn_801A0F14();
    fn_80166CB8(*(void **)(self + 0x78), 0x10);
    a = fn_80191284(self + 0x1278);
    fn_80169180();
    fn_80212492(fn_80190C38(), 1);
    /* */
    state = (int *)(self + 0x1270);
    switch (*state) {
    case 0:
        if (fn_80341F48(h) != 0)
            break;
        fn_801BD27C();
        b = fn_801AC804();
        fn_801BD27C();
        fn_801AC80C(buf, (void *)fn_801AC7F8());
        if (*(int *)(buf + fn_80191284(self + 0x1278) * 0x48) != 0 && fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
            *state = 1;
            fn_80341D28(h, 0);
            fn_80271AFC(self + 0x18);
        } else if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
            *(int *)(self + 0x10) = 1;
            fn_8019DF38();
            fn_80059AB4();
            fn_8005DC08();
        } else if (*(int *)(buf + fn_80191284(self + 0x1278) * 0x48) != 0 && fn_80079CF8(lbl_804D8578, 0, 8) != 0) {
            *state = 2;
            fn_80341D28(h, 0);
            fn_80271AFC(self + 0x18);
        } else {
            fn_80271B5C(self + 0x1278, 0, b, 1, 0, 1, 1);
        }
        break;
    case 1:
    case 3:
        if (fn_801A2048(h) == 3) {
            b = fn_80341E84(h);
            if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
                *state = 0;
                if (fn_80341F48(h) != 0)
                    fn_80341D68(h);
            } else if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
                if (b == 1)
                    *state = 3;
                else if (b == 0) {
                    *state = 0;
                    if (fn_80341F48(h) != 0)
                        fn_80341D68(h);
                }
            }
        }
        break;
    case 2:
        if (fn_801A2048(h) == 3) {
            b = fn_80341E84(h);
            if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
                *state = 0;
                if (fn_80341F48(h) != 0)
                    fn_80341D68(h);
            } else if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
                if (b == 1)
                    *state = 4;
                else if (b == 0) {
                    *state = 0;
                    if (fn_80341F48(h) != 0)
                        fn_80341D68(h);
                }
            }
        }
        break;
    case 4:
        fn_802EE2D8();
        if (fn_801ABD14() != 0) {
            fn_802EE2D8();
            fn_802EE31C();
            if (fn_801BD27C() != 0) {
                b = fn_80191284(self + 0x1278);
                fn_801BD27C();
                fn_801BE1D0(h, b);
                fn_8019BAA0();
                fn_8019C0B4(h, 0x1a);
            }
            *state = 0;
            if (fn_80341F48(h) != 0)
                fn_80341D68(h);
        }
        break;
    case 5:
        fn_802EE2D8();
        if (fn_801ABD14() != 0) {
            fn_802EE2D8();
            fn_802EE31C();
            if (fn_801BD27C() != 0) {
                b = fn_80191284(self + 0x1278);
                fn_801BD27C();
                fn_801BE31C(h, b);
                fn_801BD27C();
                fn_801BD9D0();
            }
            *state = 5;
            if (fn_80341F48(h) != 0)
                fn_80341D68(h);
        }
        break;
    default:
        break;
    }
    fn_801BD27C();
    if (fn_801A6500() != 0) {
        fn_802EE2D8();
        fn_802EE354();
        *state = 0;
        fn_80213AB4(self, a, lbl_8055C1FC);
    }
}
