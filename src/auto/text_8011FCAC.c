// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).


#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef unsigned char u8;
typedef unsigned short u16;
extern char lbl_804D846C[];
extern char lbl_804663A4[];
extern const float lbl_8055A504;
extern const float lbl_8055A4B4;
extern const float lbl_8055A508;
extern const float lbl_8055A400;
extern unsigned int fn_80072160(char *, float);
extern void fn_800EC470(void *, short);
extern void *fn_800C4F04(void *);
extern void *fn_80059AB4(void);
extern void *fn_800733DC(unsigned long, void *);
extern void fn_8007347C(void *, void *);
extern void fn_8008FBA8(void *, void *);
extern void fn_803C7660(int, int, int);
extern void *memcpy(void *, const void *, unsigned long);
extern void fn_802A3B58(void);
extern void *fn_800D7294(void *);
extern void fn_800EC8F4(void *, float *);
extern void *fn_8012D790(void *);
extern unsigned short fn_8012D480(void *);
extern char *fn_800D75EC(void *, void *, short, float, float, float, char *);
extern char *fn_800D718C(void *);
extern int fn_8012D794(void *);
extern void fn_801B4544(void);
extern void fn_801B6718(void);
void fn_8011FCAC(char *self, void *arg)
{
    char str[0x100];
    float v[3];
    char buf[0x30];
    char *obj;
    char *desc;
    char *p;
    short s;
    u16 mode;

    if (*(int *)(*(char **)(self + 0x10) + 0x3bc) == 1 && fn_8012D794(arg) != 0) {
        fn_801B4544();
        fn_801B6718();
        s = fn_80072160(lbl_804D846C, lbl_8055A504);
        fn_800EC470(self, s);
        fn_800C4F04(buf);
        obj = (char *)fn_80059AB4();
        desc = obj + 0x1614;
        if (*(u8 *)(obj + 0x1648) != 0) {
            p = (char *)fn_800733DC(0x2c, desc + 0x10);
            if (p == 0) {
                fn_800C4F04(buf);
            } else {
                fn_8007347C(p, desc + 0x10);
                fn_803C7660(0, 0, 0);
            }
            if (p != 0) {
                memcpy(p, buf, 0x2c);
                fn_8008FBA8(desc, p);
            }
        }
        fn_80072160(lbl_804D846C, lbl_8055A4B4);
        fn_802A3B58();
        fn_800D7294(str);
        fn_800EC8F4(self, v);
        fn_8012D790(arg);
        mode = fn_8012D480(arg);
        switch (mode) {
        case 1:
            s = (*(short (**)(void *))(*(char **)self + 0x24))(self);
            fn_800D75EC(str, lbl_804663A4 + 0x184, 3, lbl_8055A400, lbl_8055A508, lbl_8055A508, lbl_804663A4 + 0x190);
            fn_800D718C(str);
            break;
        case 7:
            s = (*(short (**)(void *))(*(char **)self + 0x24))(self);
            fn_800D75EC(str, lbl_804663A4 + 0x198, 3, lbl_8055A400, lbl_8055A508, lbl_8055A508, lbl_804663A4 + 0x190);
            fn_800D718C(str);
            break;
        }
    }
}
