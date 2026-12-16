// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern char lbl_80484A78[];
extern float lbl_8055DA70;
extern float lbl_8055DA74;
extern float lbl_8055DA78;
extern float lbl_8055DAB4;
extern int lbl_805567B8;
typedef struct {
    int value;
    char *name;
} Entry_802C8E68;
extern Entry_802C8E68 lbl_804845F0[];
extern void fn_800651A8(void);
extern int fn_800683D8(void);
extern int fn_80068394(void);
extern void *fn_8005FE94(int);
extern int fn_80060470(void);
extern int fn_8015865C(void);
extern int fn_80247484(int);
extern void fn_801B4544(void);
extern int fn_801B6320(void);
extern int fn_80072078(void *);
extern unsigned int __cvt_fp2unsigned(float);
extern void OSReport();
int fn_802C8E68(char *self)
{
    int r31 = 0;
    int r30 = -1;
    int r28;
    int r26;
    int r29;
    int i;
    float f;

    if (*(unsigned char *)(self + 0x40)) {
        r31 = 0x10;
    } else {
        fn_800651A8();
        if (fn_800683D8()) {
            fn_800651A8();
            if (fn_80068394() == 0x9) {
                r31 = 0x16;
            } else {
                fn_8005FE94(0);
                if ((unsigned short)fn_80060470() < 2) {
                    r31 = 0x14;
                } else {
                    r31 = 0x15;
                }
            }
        } else if (*(int *)(self + 0x3c) == 0x13) {
            r26 = *(int *)(self + 0x3c);
            r31 = r26;
            fn_8015865C();
            if (fn_80247484(0) != 0) {
                r31 = 0;
                r28 = 1;
                fn_801B4544();
                r29 = fn_801B6320();
                if (*(unsigned char *)(self + 0x42)) {
                    r28 = 0;
                }
                if (*(unsigned char *)(self + 0x43)) {
                    r28 = 0;
                }
                if (*(unsigned char *)(self + 0x41)) {
                    r28 = 0;
                }
                if (*(unsigned char *)(self + 0x44)) {
                    r28 = 0;
                }
                fn_800651A8();
                if (fn_800683D8()) {
                    r28 = 0;
                }
                if (r29) {
                    r28 = 0;
                }
                if (!r28) {
                    r31 = 0;
                } else {
                    f = lbl_8055DA70;
                    if (fn_80072078(lbl_804D846C)) {
                        f = lbl_8055DA74;
                    }
                    if (*(unsigned int *)(self + 0x31014) <
                        __cvt_fp2unsigned(f * lbl_8055DAB4 + lbl_8055DA78)) {
                        fn_801B4544();
                        r30 = fn_801B6320();
                    }
                }
            }
        } else if (*(unsigned int *)(self + 0x2c) == 1) {
            r31 = 0x13;
        } else {
            fn_801B4544();
            r30 = fn_801B6320();
            switch (r30) {
            case 0:
                if (*(unsigned int *)(self + 0x31010) != 3) {
                    r31 = 0x12;
                }
                break;
            case 1: r31 = 1; break;
            case 2: r31 = 2; break;
            case 3: r31 = 3; break;
            case 4: r31 = 4; break;
            case 5: r31 = 5; break;
            case 6: r31 = 6; break;
            case 7: r31 = 7; break;
            case 8: r31 = 8; break;
            case 9: r31 = 9; break;
            case 10: r31 = 10; break;
            case 11: r31 = 11; break;
            case 12: r31 = 12; break;
            case 13: r31 = 13; break;
            }
            if (r30 != lbl_805567B8) {
                r28 = -1;
                for (i = 0; i < 15; i++) {
                    if (r30 == *(int *)(lbl_804845F0 + i * 8)) {
                        r28 = i;
                        break;
                    }
                }
                OSReport(lbl_80484A78 + 0x74);
                if ((r28 + 1) % 0x10000 == 0) {
                    OSReport(lbl_80484A78 + 0xae);
                } else {
                    OSReport(lbl_80484A78 + 0xc5, *(char **)(lbl_804845F0 + r28 * 8 + 4));
                }
                OSReport(lbl_80484A78 + 0x74);
                lbl_805567B8 = r30;
            }
        }
    }
    return r31;
}
