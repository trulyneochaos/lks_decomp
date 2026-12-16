// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
extern char *fn_800EC4AC(void *);
extern char *fn_8004F1F4(void);
extern int fn_8014D0B8(void *);
extern int fn_8014ED58(int);
extern int fn_80228CD8();
extern void *fn_801571A4(void);
extern char *fn_801575D0(void *, char *);
extern void fn_8007294(void *);
extern unsigned int fn_80072160(char *, float);
extern char *fn_800D75EC(void *, void *, short, float, float, float, char *);
extern void fn_800D718C(void *);
extern void fn_80228C9C(char *, int);
extern int fn_80341FA8(void *);
extern int fn_800EBD64(void *);
extern void fn_800EC470(void *, short);
extern void fn_800EBDE8(void *);
extern void OSReport(const char *, ...);
extern char lbl_804663A4[];
extern char lbl_80466378[];
extern char lbl_804D846C[];
extern const float lbl_8055A400;
extern const float lbl_8055A504;
extern const float lbl_8055A458;
extern const double lbl_8055A4F8;
int fn_801202E8(void *self, int cmd)
{
    char str[0x100];
    char *p;
    char *q;
    char *name;
    char *str1;
    char *obj;
    int r;
    float a;
    float b;
    float c;
    char *m;

    fn_800EC4AC((char *)self);
    m = *(char **)((char *)self + 0x14);
    switch (*(short *)((char *)self + 0x672)) {
    case 0:
        cmd = 0xa0;
        break;
    case 1:
        cmd = 0x78;
        break;
    case 2:
        cmd = 0x99;
        break;
    case 3:
        cmd = 0x79;
        break;
    case 4:
        cmd = 0x9a;
        break;
    case 5:
        cmd = 0x6e;
        fn_800EC470(self, 0);
        break;
    case 6:
        cmd = 0x9b;
        break;
    case 7:
        cmd = 0x9c;
        obj = (char *)fn_8004F1F4();
        if (obj != 0) {
            OSReport(lbl_804663A4 + 0x1dc, *(short *)(obj + 0xc));
            if (*(short *)(obj + 0xc) & 0x100) {
                r = 1;
            } else {
                r = 0;
            }
        } else {
            r = 0;
        }
        if (r != 0) {
            cmd = 0x64;
        }
        break;
    case 8:
        (*(void (**)(void *, int))(*(char **)obj + 0xcc))(obj, 0);
        cmd = 0x9d;
        *(unsigned int *)((char *)self + 0x214) |= 0x10000;
        break;
    case 9:
        cmd = 0x9e;
        break;
    case 0xa:
        if (*(unsigned int *)((char *)self + 0x37c) == 0x3f4) {
            cmd = 0xc9;
        }
        break;
    case 0xb:
        cmd = 0x9f;
        break;
    case 0xc:
        cmd = 0xa0;
        break;
    case 0xd:
        fn_800EC4AC(self);
        r = 0;
        if (fn_800EC4AC(self) != 0 && *(void **)((char *)fn_800EC4AC(self) + 0x10) != 0) {
            r = fn_8014D0B8(*(void **)((char *)fn_800EC4AC(self) + 0x10));
        }
        if (fn_8014ED58(r & 0xff) == 1) {
            cmd = 0xcb;
        } else {
            cmd = 0xa0;
        }
        break;
    case 0xe:
        if (fn_80228CD8(m) != 0) {
            name = lbl_804663A4 + 0x213;
            str1 = lbl_804663A4 + 0x20d;
            p = (char *)fn_801575D0(fn_801571A4(), name);
            if (p == 0) {
                OSReport(lbl_804663A4 + 0x21b, lbl_804663A4 + 0x60, 0xcea, lbl_80466378, name);
            } else {
                a = 0.0f;
                fn_800D7294(str);
                q = lbl_804D846C;
                b = (float)fn_80072160(q, lbl_8055A504) - lbl_8055A4F8;
                c = (float)fn_80072160(q, lbl_8055A458) - lbl_8055A4F8;
                a = (float)fn_80072160(q, lbl_8055A400) - lbl_8055A4F8;
                fn_800D75EC(str, name, *(short *)(p + 0x1e), c, b, a, str1);
                fn_800D718C(str);
            }
            fn_80228C9C(m, 0);
            cmd = 0xa3;
        }
        break;
    case 0xf:
        if (*(char *)((char *)self + 0x678) != 0) {
            cmd = 0x78;
        }
        break;
    case 0x10:
        cmd = 0x3f4;
        break;
    case 0x11:
        if (*(void **)((char *)self + 0x644) != 0) {
            r = fn_80341FA8(*(void **)((char *)self + 0x644));
        } else {
            r = 0;
        }
        if (r != 0) {
            cmd = 0xa2;
        }
        break;
    case 0x12:
        cmd = 0xa4;
        break;
    case 0x13:
        cmd = 0xa5;
        break;
    case 0x14:
        *(char *)((char *)self + 0x681) = 0;
        cmd = 0xa6;
        break;
    case 0x15:
        if (fn_80228CD8(m) == 8) {
            r = fn_800EBD64(self);
            if ((*(int (**)(void *))(*(char **)self + 0x60))(self) <= 0 || (r >= 0xc8 && r < 0x12c) || !(*(unsigned int *)((char *)self + 0x214) & 0x8000)) {
                fn_800EBDE8(self);
                cmd = 0xa7;
            }
        }
        break;
    }
    return cmd;
}
