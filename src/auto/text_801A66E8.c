// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern char lbl_804D8578[];
int fn_80079CF8(void *, int, int);
void *fn_801BD27C(void);
void *fn_80169180(void);
void *fn_801A0F0C(void);
void *fn_801A0F14(void);
int fn_801A68C0(void *);
int fn_801A6500(void *);
void fn_80059AB4(void);
void fn_8005DC08(void);
void fn_801BE1C8(void *);
void fn_801BD9D0(void);
void fn_802EE2D8(void);
void fn_802EE354(void);
int fn_8021224C(void *);
void fn_8021216C(void *);
void fn_80341D28(void *, int);
int fn_801A2048(void *);
int fn_80341E84(void *);
void fn_80272500(void *, void *, int);
int fn_80190C30(void *);
void fn_80341D68(void *);
void fn_8019DE18(void);
void fn_801A66E8(char *self) {
    void *a;
    void *b;
    void *c;
    a = fn_801BD27C();
    fn_80169180();
    b = fn_801A0F0C();
    fn_80169180();
    c = fn_801A0F14();
    if (fn_801A68C0(a) != 0) {
        if (fn_80079CF8(lbl_804D8578, 0, 5) == 0 &&
            fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
            *(int *)(self + 0x10) = 0;
        }
    }
    if (*(int *)(self + 0x7c) == 1) {
        if (fn_801A6500(a) != 0) {
            *(int *)(self + 0x7c) = 2;
            fn_80059AB4();
            fn_8005DC08();
            fn_801BE1C8(a);
            fn_801BD27C();
            fn_801BD9D0();
        }
    } else if (*(int *)(self + 0x7c) == 2) {
        fn_801BD27C();
        if (fn_801A6500(a) != 0) {
            fn_802EE2D8();
            fn_802EE354();
            if (fn_8021224C(b) != 0) {
                fn_8021216C(b);
            }
            fn_80341D28(c, 0);
            *(int *)(self + 0x7c) = 3;
        }
    } else if (*(int *)(self + 0x7c) == 3) {
        if ((unsigned char)fn_801A2048(c) == 3) {
            fn_80272500(self + 0x18, (void *)fn_80341E84(c), 0);
            if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
                if (fn_80190C30(self + 0x18) == 0) {
                    fn_80341D68(c);
                    *(int *)(self + 0x10) = 1;
                    fn_8019DE18();
                } else {
                    *(int *)(self + 0x10) = 1;
                    fn_80341D68(c);
                }
            } else if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
                *(int *)(self + 0x10) = 1;
                fn_80341D68(c);
            }
        }
    }
}
