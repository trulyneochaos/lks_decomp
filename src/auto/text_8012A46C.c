// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_8045BE3C(const char *file, int line, const char *msg, ...);
extern int fn_80090AD4(int a, void *b);
extern void fn_80318598(int *dst, void *a, int b);
extern void fn_8031841C(int *a, int b);
extern char lbl_80466A70[];
extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern char lbl_8049850D[];
extern char lbl_804984ED[];
extern char lbl_804984AB[];
extern char lbl_80498491[];
extern char lbl_80498020[];
extern char lbl_80497FF8[];
extern char lbl_80554F24[8];
extern char lbl_80555A24[4];
typedef struct Obj8012A46C {
    struct VT8012A46C {
        int pad[6];
        int (*fn18)(struct Obj8012A46C *);
    } *vt;
} Obj8012A46C;
#pragma use_lmw_stmw on


extern void fn_8045BE3C(const char *file, int line, const char *msg, ...);
extern int fn_80090AD4(int a, void *b);
extern void fn_80318598(int *dst, void *a, int b);
extern void fn_8031841C(int *a, int b);
extern char lbl_80466A70[];
extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern char lbl_8049850D[];
extern char lbl_804984ED[];
extern char lbl_804984AB[];
extern char lbl_80498491[];
extern char lbl_80498020[];
extern char lbl_80497FF8[];
extern char lbl_80554F24[];
extern char lbl_80555A24[];
void fn_8012A46C(int *self, unsigned char **pp, int flag);
void fn_8012A46C(int *self, unsigned char **pp, int flag)
{
    unsigned char *cur;
    unsigned char *tmp;
    int local[4];

    if (*pp != 0) {
        if (fn_80090AD4(((int (*)(int *))(*(int **)self)[6])(self), lbl_80466A70) == 0) {
            if (*pp == 0) {
                fn_8045BE3C(lbl_8049719D, 0x38, lbl_8049717D);
            }
            fn_80318598(local, self, *pp ? *(int *)(*pp + 0xc) : 0);
            if (local[0] != 0) {
                fn_8031841C(local, flag);
            }
        } else {
            if (*pp == 0) {
                fn_8045BE3C(lbl_8049850D, 0xaf, lbl_804984ED);
            }
            if (*pp != 0) {
                if (flag != 0) {
                    *(unsigned int *)(*pp + 0x14) |= 0x100;
                } else {
                    *(unsigned int *)(*pp + 0x14) &= ~0x100;
                }
            }
        }
        if (*pp == 0) {
            fn_8045BE3C(lbl_804984AB, 0x2c, lbl_80498491, lbl_80554F24, lbl_80555A24);
        }
        if (*(int *)(*pp + 0x60) == 0) {
            cur = 0;
        } else {
            cur = *pp + *(int *)(*pp + 0x60);
            if (((unsigned int)cur & 3) != 0) {
                fn_8045BE3C(lbl_80498020, 0x2c, lbl_80497FF8);
            }
        }
        if (cur != 0) {
            tmp = cur;
            fn_8012A46C(self, &tmp, flag);
            for (;;) {
                if (cur == 0) {
                    fn_8045BE3C(lbl_804984AB, 0x2c, lbl_80498491, lbl_80554F24, lbl_80555A24);
                }
                if (*(int *)(cur + 0x64) == 0) {
                    cur = 0;
                } else {
                    cur = cur + *(int *)(cur + 0x64);
                    if (((unsigned int)cur & 3) != 0) {
                        fn_8045BE3C(lbl_80498020, 0x2c, lbl_80497FF8);
                    }
                }
                if (cur == 0) {
                    break;
                }
                tmp = cur;
                fn_8012A46C(self, &tmp, flag);
            }
        }
    }
}
