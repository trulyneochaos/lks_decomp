// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
typedef struct { int x0; int x4; int x8; float xc; int x10; } Arg801D225C;
extern NameTbl lbl_80473058;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern unsigned char lbl_80557650;
extern float lbl_8055BDB8;
extern int fn_800AEE70(void);
extern int fn_802A21F4(void*);
extern int fn_802A2238(void*, int, float);
extern void* fn_80059AB4(void);
extern void* fn_800733DC(int, void*);
extern void fn_8007347C(void*, void*);
extern void fn_803C7660(int, int, int);
extern void fn_8008FBA8(void*, void*);
extern int fn_80099408(void);
extern void fn_8005E180(void);
extern void* fn_80169180(void);
extern void fn_80169774(void*, int);
extern void fn_801B4544(void);
extern void fn_801B463C(int);
extern void* memcpy(void*, const void*, unsigned long);
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);

#pragma use_lmw_stmw on
int fn_801D225C(Arg801D225C* q)
{
    char buf1[0x40];
    char buf2[0x40];
    char buf3[0x40];
    int a, b;
    float f;
    void* mgr;
    char* p;
    NameTbl t;

    fn_800AEE70();
    if (*(int*)q == 0) {
        a = *(int*)((char*)q + 4);
    } else {
        t = lbl_80473058;
        sprintf(buf1, lbl_8049D6D8, t.n[*(int*)q]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        a = 0;
    }
    switch (a) {
    case 0xa:
        fn_802A21F4(buf3);
        if (*(int*)((char*)q + 8) == 1) {
            f = *(float*)((char*)q + 0xc);
        } else {
            t = lbl_80473058;
            sprintf(buf2, lbl_8049D6D8, t.n[*(int*)((char*)q + 8)]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf2);
            }
            OSReport(lbl_8049D6C8, buf2);
            OSReport(lbl_80555040);
            f = lbl_8055BDB8;
        }
        fn_802A2238(buf3, 0xc000008, f);
        mgr = fn_80059AB4();
        p = (char*)mgr + 0x1614;
        if (p[0x34] != 0) {
            b = (int)fn_800733DC(0x28, p + 0x10);
            if (b != 0) {
                *(int*)((char*)q + 0x10) = 0;
                fn_802A21F4((char*)q + 0x14);
                fn_8007347C((void*)b, p + 0x10);
                fn_803C7660(0, 0, 0);
            }
            if (b != 0) {
                memcpy(buf3, (void*)b, 0x28);
                fn_8008FBA8(p, (void*)b);
            }
        }
        break;
    case 0x33:
        f = fn_80099408();
        fn_80059AB4();
        fn_8005E180();
        mgr = fn_80059AB4();
        *(float*)((char*)mgr + 8) = f;
        fn_80169180();
        fn_80169774(0, 3);
        break;
    case 0xc8:
        fn_801B4544();
        fn_801B463C(1);
        break;
    case 0x12c:
        fn_801B4544();
        fn_801B463C(0);
        break;
    case 0x12d:
        fn_801B4544();
        fn_801B463C(2);
        break;
    case 0x190:
        fn_801B4544();
        fn_801B463C(0);
        break;
    case 0x191:
        fn_801B4544();
        fn_801B463C(3);
        break;
    case 0x193:
        fn_801B4544();
        fn_801B463C(0);
        break;
    case 0x195:
        fn_801B4544();
        fn_801B463C(0);
        break;
    case 0x1f4:
        fn_801B4544();
        fn_801B463C(3);
        break;
    case 0x1f5:
        fn_801B4544();
        lbl_80557650 = 1;
        lbl_80557650 = 0;
        fn_801B463C(0);
        break;
    case 0x258:
        fn_801B4544();
        fn_801B463C(0);
        break;
    case 0x259:
        fn_801B4544();
        fn_801B463C(4);
        break;
    case 0x28a:
        fn_801B4544();
        fn_801B463C(0);
        break;
    case 0x28b:
        fn_801B4544();
        fn_801B463C(5);
        break;
    case 0x2bc:
        fn_801B4544();
        fn_801B463C(0);
        break;
    case 0x2bd:
        fn_801B4544();
        fn_801B463C(6);
        break;
    case 0x320:
        fn_801B4544();
        fn_801B463C(0);
        break;
    case 0x322:
        fn_801B4544();
        fn_801B463C(7);
        break;
    case 0x324:
        fn_801B4544();
        fn_801B463C(0);
        break;
    case 0x384:
        fn_801B4544();
        fn_801B463C(8);
        break;
    case 0x385:
        fn_801B4544();
        fn_801B463C(9);
        break;
    default:
        fn_801B4544();
        fn_801B463C(0);
        break;
    }
    return 1;
}
