// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804D8578[];
extern char lbl_80471520[];
extern int *lbl_805578F8;
extern float lbl_8055B92C;
extern void *lbl_80557568;
int fn_80079CF8(void *, int, int);
int fn_80079CD0(void *, int, int);
int fn_80079D20(void *, int, int);
int fn_80084044(void *);
void fn_8008404C(void *);
void fn_80084128(void *);
void fn_801B5DE0(void *);
void fn_800651A8(void);
int fn_800683D8(void);
void fn_80138794(void);
int fn_8013997C(void);
void fn_8017FA20(void);
int fn_801802D8(void);
void fn_802D89BC(void);
void fn_802D89C8(void);
void fn_802D8D1C(void);
void fn_802D8BE8(void *);
void fn_801B6270(void *);
void fn_801B6218(void *);
void fn_801571A4(void);
void *fn_80056288(void *);
short fn_8004F18C(void *);
int fn_80050844(void *, int);
void fn_8007F5C0(void *, void *, int);
void fn_80084174(void *, void *);
int fn_80083FF0(void *);
void *fn_8004CCE0(void *, float, float, float);
void fn_80084480(void *, void *);
#pragma use_lmw_stmw on
void fn_801B5F24(char *self)
{
    char *desc;
    int *obj;
    int r;
    unsigned int pos[3];
    unsigned int tgt[3];
    float f;
    void *m;

    if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
        if (*(short *)((char *)lbl_805578F8 + 0x11c) != 0) {
            if (fn_80084044(self + 0x104) != 0) {
                fn_8008404C(self + 0x104);
                fn_80084128(self + 0x104);
                fn_801B5DE0(self);
            }
        }
    }
    if (fn_80079CD0(lbl_804D8578, 0, 5) != 0) {
        fn_800651A8();
        if (fn_800683D8() == 0) {
            fn_80138794();
            if (fn_8013997C() == 0) {
                fn_8017FA20();
                if (fn_801802D8() != 0) {
                    fn_802D89BC();
                    fn_802D89C8();
                    fn_801B6270((char *)lbl_805578F8);
                    return;
                }
            }
        }
        fn_802D89BC();
        fn_802D8D1C();
    }
    if (fn_80079D20(lbl_804D8578, 0, 5) != 0) {
        *(unsigned char *)(self + 0x110) = 1;
        fn_802D89BC();
        fn_802D8BE8(m);
        fn_802D89BC();
        fn_802D89C8();
    }
    if (fn_80079CF8(lbl_804D8578, 0, 5) == 0 && fn_80079CD0(lbl_804D8578, 0, 5) == 0) {
        if (fn_80084044(self + 0x104) != 0) {
            *(unsigned char *)(self + 0x110) = 1;
            fn_802D89BC();
            fn_802D8BE8(m);
            fn_802D89BC();
            fn_802D89C8();
        }
    }
    fn_801571A4();
    obj = (int *)fn_80056288(lbl_80557568);
    if (obj != 0) {
        if (fn_8004F18C(obj) <= 0) {
            if (fn_80084044(self + 0x104) != 0) {
                fn_8008404C(self + 0x104);
                fn_80084128(self + 0x104);
            }
        } else if (fn_80084044(self + 0x104) != 0) {
            if (fn_80050844(obj, 3) != 0) {
                desc = (char *)fn_80050844(obj, 3);
                fn_8007F5C0(pos, desc + 0x2a, 3);
                fn_80084174(self + 0x104, pos);
                r = fn_80083FF0(self + 0x104);
                if ((*(int (**)(int *))(*obj + 0x34))(obj) != 0) {
                    *(int *)(r + 0x50) &= ~3;
                } else {
                    *(int *)(r + 0x50) |= 3;
                }
                if (*(unsigned char *)(self + 0x110) != 0) {
                    fn_801B6218(self);
                }
                if (*(unsigned char *)(self + 0x111) != 0) {
                    if (*(int *)(self + 0x114) <= 0) {
                        fn_801B6270(self);
                    }
                    f = *(float *)(self + 0x118);
                    *(int *)(self + 0x114) -= 1;
                    f = f - lbl_8055B92C;
                    *(float *)(self + 0x118) = f;
                    fn_8004CCE0(tgt, f, f, f);
                    fn_80084480(self + 0x104, tgt);
                }
            }
        }
    }
}
