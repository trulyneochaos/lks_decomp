// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef unsigned char u8;
typedef unsigned int u32;

extern char *fn_80169180(void);
extern int fn_8016FEB0(void *);
extern float fn_8016F998(void *);
extern void fn_8016FB88(void *, float);
extern void fn_801703C8(void *, int);
extern void fn_802E2C44(char *, int, float);
extern void fn_80236598(char *, float);
extern void fn_802365C0(char *);
extern void fn_8023661C(char *);
extern void fn_80340CB0(char *);
extern void fn_80340D64(char *);
extern void fn_80340E18(char *);
extern void fn_80340ECC(char *);
extern unsigned int fn_803410E8(char *);
extern void fn_80340F80(char *);
extern void fn_80341034(char *);
extern void fn_80394C98(char *, void *);
extern void *fn_800AEE70(void);

extern float lbl_8055C920;
extern float lbl_8055AF60;

int fn_8017D96C(char *arg0)
{
    char *base;
    int amt;
    float *v;
    float s;
    float vv[3];

    base = fn_80169180();
    if (base == 0) {
        return 0;
    }
    switch (fn_8016FEB0(arg0)) {
    case 0:
        amt = fn_8016FEB0(arg0 + 0x8);
        fn_802E2C44(base + 0x6a24, amt, fn_8016F998(arg0 + 0x10));
        break;
    case 1:
        fn_80236598(base + 0x38f0, fn_8016F998(arg0 + 0x8));
        break;
    case 2:
        fn_802365C0(base + 0x38f0);
        break;
    case 3:
        fn_8023661C(base + 0x38f0);
        break;
    case 4:
        *(float *)(base + 0x3914) = fn_8016F998(arg0 + 0x8);
        break;
    case 5:
        fn_8016FB88(arg0 + 0x8, *(float *)(base + 0x3914));
        break;
    case 6:
        *(u8 *)(base + 0x3910) = fn_8016FEB0(arg0 + 0x8) != 0;
        break;
    case 7:
        fn_801703C8(arg0 + 0x8, *(u8 *)(base + 0x3910));
        break;
    case 8:
        *(float *)(base + 0x38f0) = lbl_8055C920 + fn_8016F998(arg0 + 0x8);
        break;
    case 9:
        *(float *)(base + 0x38f0) = lbl_8055C920;
        break;
    case 10:
        fn_80340CB0(base + 0x80cc);
        break;
    case 11:
        fn_80340D64(base + 0x80cc);
        break;
    case 12:
        fn_80340E18(base + 0x80cc);
        break;
    case 13:
        fn_80340ECC(base + 0x80cc);
        break;
    case 14:
        fn_801703C8(arg0 + 0x8, (u8)fn_803410E8(base + 0x80cc));
        break;
    case 15:
        fn_80340F80(base + 0x80cc);
        break;
    case 16:
        fn_80341034(base + 0x80cc);
        break;
    case 17:
        (*(void (**)(char *, int))(*(char **)(base + 0x8130) + 0x14))(base + 0x8130, 1);
        break;
    case 18:
        s = fn_8016F998(arg0 + 0x8);
        *(float *)((char *)&vv[0] + 0) = s;
        *(float *)((char *)&vv[0] + 4) = fn_8016F998(arg0 + 0x10);
        *(float *)((char *)&vv[0] + 8) = lbl_8055AF60;
        fn_80394C98(base + 0x8130, vv);
        break;
    case 19:
        (*(void (**)(char *, int))(*(char **)(base + 0x8130) + 0x14))(base + 0x8130, 0);
        break;
    case 20: {
        char *p = fn_800AEE70();
        *(unsigned short *)(p + 0x78a2) = *(unsigned short *)(p + 0x78a0);
        break;
    }
    case 21: {
        char *p = fn_800AEE70();
        *(unsigned short *)(p + 0x78a0) = *(unsigned short *)(p + 0x78a2);
        break;
    }
    }
    return 1;
}
