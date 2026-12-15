// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

extern char lbl_804747E7[];
extern char lbl_804A6D20[];
extern int lbl_805579D8;
extern int lbl_805579DC;
extern int fn_800721F4();
extern int fn_8018F410();
extern int fn_801C798C();
extern int fn_8018F0A8();
extern int fn_8018F0B0();
extern int dtor_801C79C8();
extern int fn_80052F0C();
extern int fn_800780D4();
extern int fn_800781B4();
extern int fn_8020DC08();
extern int fn_8020DBD4();
extern int fn_8020CD04();
extern int fn_8020CE88();
extern int OSReport();
extern int fn_8020DC30();

struct S8020CF7C {
    char pad[0x38];
};

struct S8020CF7D {
    char pad[0x18];
    char *p;
};

int fn_8020CF7C(int *self, char *arg, int a2, int a3, int sel, int a5)
{
    int i;
    int cnt;
    int r;

    lbl_805579D8 = a2;
    lbl_805579DC = 0;
    switch (sel) {
    case 0:
        self[1] = ((int (*)(int, int))(*(void **)(*(char **)(a3 + 0x20) + 0xc)))(a3, a2);
        fn_800721F4(*(void **)((char *)self + 4), arg, a2);
        self[0] = 0;
        cnt = 0;
        goto cond0;
    loop0:
        if (fn_8020DC08(self, cnt) != 0) {
            r = fn_8020DC08(self, cnt);
            if (*(short *)(r + 8) > (short)self[0]) {
                self[0] = *(short *)(r + 8);
            }
            cnt++;
        cond0:
            goto loop0;
        }
        break;
    case 1:
        goto l12;
    case 2:
    l12:
        {
            char sp3c[0x14];
            char sp48[0x14];

            fn_8018F410(sp3c);
            fn_801C798C(sp48);
            *(void **)sp48 = lbl_804A6D20;
            fn_8018F0A8(sp48, lbl_805579D8);
            fn_8018F0B0(sp48, arg, a2);
            ((int (*)(char *, char *))(*(void **)(*(char **)sp48 + 0xc)))(sp48, sp3c);
            dtor_801C79C8(sp48, 0);
        }
        break;
    case 3:
        {
            char sp54[0xc];
            char sp60[0xc];
            int sp48[4];

            *(int *)(sp54 + 0) = (int)(lbl_804747E7 + 0x64);
            *(int *)(sp54 + 4) = (int)fn_8020CD04;
            *(int *)(sp54 + 8) = 0;
            fn_80052F0C(sp60, (int)(lbl_804747E7 + 0x68), (int)fn_8020CE88);
            fn_80052F0C(sp48, 0, 0);
            *(int *)((char *)sp48 + 0x10) = 0;
            *(int *)((char *)sp48 + 0x14) = 0;
            *(int *)((char *)sp48 + 0x18) = 0;
            *(char *)((char *)sp48 + 0x1c) = 0;
            fn_800780D4((char *)sp48 + 0x10, sp54);
            fn_800781B4((char *)sp48 + 0x10, arg, a2);
        }
        break;
    case 4:
    default:
        self[2] = ((int (*)(int, int))(*(void **)(*(char **)(a3 + 0x20) + 0xc)))(a3, a2);
        fn_800721F4(*(void **)((char *)self + 4), arg, a2);
        i = 0;
        {
            char *p = (char *)self[2] + 0x10;
            while (i < *(unsigned short *)((char *)self[2])) {
                r = fn_8020DBD4(self, *(short *)(p + 2));
                *(int *)(p + 0x10) = r;
                if (r == 0) {
                    OSReport(lbl_804747E7 + 0x6e, *(short *)(p + 2));
                }
                i++;
                p += 0x1c;
            }
        }
        break;
    }
    return 0;
}
