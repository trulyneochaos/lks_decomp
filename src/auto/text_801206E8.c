// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
extern char *fn_800EC4AC(void *);
extern char *fn_8004F1F4(void);
extern int fn_80228CD8(void *);
extern void fn_80228C9C(void *, int);
extern int fn_800EBD64(void *);
extern void fn_800EBDE8(void *);
extern void *fn_801571A4(void);
extern char *fn_801575D0(void *, char *);
extern void fn_800D7294(void *);
extern unsigned int fn_80072160(char *, float);
extern void fn_800D75EC(void *, char *, short, float, float, float, char *);
extern void fn_800D718C(void *);
extern void OSReport(const char *, ...);
extern char lbl_804663A4[];
extern char lbl_80466378[];
extern char lbl_804D846C[];
extern const float lbl_8055A400;
extern const float lbl_8055A504;
extern const float lbl_8055A458;
extern const double lbl_8055A4F8;

int fn_801206E8(char *self, int cmd)
{
    char str[0x100];
    char *p;
    char *q;
    char *name;
    char *str1;
    char *obj;
    char *m;
    int r;
    short id;
    float a;
    float b;
    float c;
    short tag;

    tag = *(short *)(self + 0x670);
    m = *(char **)(self + 0x14);
    switch (tag) {
    case 0:
        cmd = 0x64;
        fn_800EC4AC(self);
        obj = (char *)fn_8004F1F4();
        r = 0;
        if (obj != 0) {
            OSReport(lbl_804663A4 + 0x1dc, *(short *)(obj + 0xc), 1);
            if ((*(short *)(obj + 0xc) & 1) != 0) {
                r = 1;
            }
        }
        if (r != 0) {
            m = *(char **)(self + 0x14);
            if (fn_80228CD8(m) == 1) {
                fn_80228C9C(m, 0);
            }
        }
        break;
    case 1:
        cmd = 0x64;
        break;
    case 2:
        cmd = 0x8e;
        fn_800EC4AC(self);
        obj = (char *)fn_8004F1F4();
        r = 0;
        if (obj != 0) {
            OSReport(lbl_804663A4 + 0x1dc, *(short *)(obj + 0xc), 2);
            if ((*(short *)(obj + 0xc) & 2) != 0) {
                r = 1;
            }
        }
        if (r != 0) {
            m = *(char **)(self + 0x14);
            if (fn_80228CD8(m) == 2) {
                fn_80228C9C(m, 0);
                cmd = 0x64;
            } else {
                cmd = 0x97;
            }
        }
        break;
    case 3:
        cmd = 0x82;
        fn_800EC4AC(self);
        obj = (char *)fn_8004F1F4();
        r = 0;
        if (obj != 0) {
            OSReport(lbl_804663A4 + 0x1dc, *(short *)(obj + 0xc), 0x40);
            if ((*(short *)(obj + 0xc) & 0x40) != 0) {
                r = 1;
            }
        }
        if (r != 0) {
            m = *(char **)(self + 0x14);
            if (fn_80228CD8(m) == 7) {
                fn_80228C9C(m, 0);
                cmd = 0x64;
            }
        }
        break;
    case 4:
        if (fn_80228CD8(m) == 8) {
            r = fn_800EBD64(self);
            if ((*(int (**)(void *))(*(char **)self + 0x60))(self) <= 0
                || (r >= 0xc8 && r < 0x12c)
                || ((*(unsigned int *)(self + 0x214) & 0x8000) != 0)) {
                fn_800EBDE8(self);
                cmd = 0xa7;
            }
        }
        break;
    default:
        if (fn_80228CD8(m) == 7) {
            str1 = lbl_804663A4 + 0x20d;
            name = lbl_804663A4 + 0x213;
            p = fn_801575D0(fn_801571A4(), name);
            if (p == 0) {
                OSReport(lbl_804663A4 + 0x21b, lbl_804663A4 + 0x60, 0xcea, lbl_80466378, name);
            } else {
                a = lbl_8055A400;
                fn_800D7294(str);
                q = lbl_804D846C;
                b = (float)fn_80072160(q, lbl_8055A504) - (float)lbl_8055A4F8;
                c = (float)fn_80072160(q, lbl_8055A458) - (float)lbl_8055A4F8;
                a = (float)fn_80072160(q, a) - (float)lbl_8055A4F8;
                id = (*(short (**)(void *))(*(char **)self + 0x24))(self);
                fn_800D75EC(str, name, *(short *)(p + 0x1e), a, b, c, str1);
                fn_800D718C(str);
            }
            fn_80228C9C(m, 0);
            cmd = 0xa3;
        }
        break;
    case 5:
        cmd = 0x94;
        fn_800EC4AC(self);
        obj = (char *)fn_8004F1F4();
        r = 0;
        if (obj != 0) {
            OSReport(lbl_804663A4 + 0x1dc, *(short *)(obj + 0xc), 0x80);
            if ((*(short *)(obj + 0xc) & 0x80) != 0) {
                r = 1;
            }
        }
        if (r != 0) {
            m = *(char **)(self + 0x14);
            if (fn_80228CD8(m) == 8) {
                fn_80228C9C(m, 0);
                cmd = 0x64;
            }
        }
        break;
    }
    return cmd;
}
