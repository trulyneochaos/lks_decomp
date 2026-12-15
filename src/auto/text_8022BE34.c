// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80166698(void);
extern char *fn_80166CB8(void *a, int b);
extern int fn_80164EB8(char *r, int i);
extern int fn_801649F8(char *r, char *s);
extern void fn_80164C74(char *r, int a, float f);
extern void fn_80164D88(char *r, int a, float f, char *s, int c);
extern int fn_8022AEF0(char *p);
extern int fn_8022AF10(char *p, int add);
extern int fn_8022AF44(char *p);
extern int fn_802E3F4C(int a, int b);
extern void fn_8019DE38(void);
extern void fn_8019DE74(void);
extern void fn_8019DE18(void);
extern int fn_80079CF8(char *a, int b, int c);
extern void fn_801C66E4(char *p);
extern char lbl_804762CC[];
extern char lbl_804D8578[];
extern float lbl_8055C850;
extern float lbl_8055C854;
int fn_8022BE34(char *self)
{
    char *entry;
    int flag;
    char *unk;
    unsigned char st;

    if (fn_8022AEF0(self) == 0) {
        return -1;
    }
    entry = (char *)fn_80166CB8(fn_80166698(), 0x78);
    if (entry == 0) {
        goto out;
    }
    st = *(unsigned char *)(self + 0x1819);
    *(unsigned char *)(self + 0x1818) = 1;
    switch (st) {
    case 1:
        {
            int f;
            *(unsigned char *)(self + 0x1819) = 1;
            f = *(unsigned char *)(self + 0x1819);
            (void)f;
            fn_80164D88(entry, 0, lbl_8055C854, lbl_804762CC + 0x26, 1);
        }
        break;
    case 2:
        if (fn_80164EB8(entry, 0) != 0) {
            *(unsigned char *)(self + 0x1819) = 2;
            fn_801649F8(entry, lbl_804762CC + 0x26);
        }
        break;
    case 3:
        flag = 0;
        if (fn_802E3F4C(0, 1) != 0) {
            fn_8019DE38();
            flag = 1;
        } else if (fn_802E3F4C(0, 0) != 0) {
            fn_8019DE74();
            flag = -1;
        }
        fn_8022AF10(self, flag);
        if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
            fn_8019DE18();
            fn_80164C74(entry, 1, lbl_8055C850);
            fn_80164D88(entry, 1, lbl_8055C854, lbl_804762CC + 0x26, 1);
            unk = *(char **)(self + 0x1814);
            *(unsigned char *)(self + 0x1819) = 3;
            if (unk != 0) {
                *(unsigned char *)(unk + 0xfe9) = 1;
            }
            *(unsigned char *)(self + 0x1cf8) = *(unsigned char *)(self + 0x1009);
            *(unsigned char *)(self + 0x1009) = 1;
        }
        break;
    case 4:
        if (fn_80164EB8(entry, 1) != 0) {
            *(unsigned char *)(self + 0x1819) = 0;
            (*(void (**)(char *))(*(char **)self + 0x18))(self);
            unk = *(char **)(self + 0x1814);
            if (unk != 0) {
                fn_801C66E4(unk);
                unk = *(char **)(self + 0x1814);
                (*(void (**)(char *))(*(char **)unk + 0x48))(unk);
                *(char **)(self + 0x1814) = 0;
            }
            if (*(unsigned char *)(self + 0x1cf8) == 0) {
                *(unsigned char *)(self + 0x1009) = 0;
            }
            (*(void (**)(char *))(*(char **)(self + 0x20) + 0x48))(self + 0x20);
            fn_8022AF44(self);
        }
        break;
    }
out:
    return fn_8022AF44(self);
}
