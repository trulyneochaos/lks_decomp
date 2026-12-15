// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804610A0[];
extern char lbl_80497F78[];
extern char lbl_80497F58[];
extern char lbl_80554F0C;
extern char lbl_80555270;
extern char lbl_8055526C;
extern char lbl_80497136[];
extern char lbl_8049711C[];
extern char lbl_8049828C[];
extern char lbl_80498266[];
extern char lbl_804981E9[];
extern char lbl_804981C2[];
extern char lbl_8049832E[];
extern char lbl_80498308[];
extern char lbl_804982C2[];
extern char lbl_8049829C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void *fn_800915AC(unsigned char *);
extern void *fn_8007C78C(unsigned char *);
extern int fn_803361E8(unsigned char *);
extern int fn_800917BC(void *, int, void *, void *, void *, void *, void *, void *, int);
extern void fn_80333470(void *, int);
void fn_80091364(void *self, unsigned char **arg)
{
    unsigned char *obj;
    int a, b, c, d, e, f;

    if (*arg == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804610A0, 0x235, lbl_804610A0 + 0x14, lbl_804610A0 + 0x20);
    }
    if (*arg == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, &lbl_80554F0C, &lbl_80555270);
    }
    obj = *arg;
    a = (int)(obj + 0x14);
    if (a & 3) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049828C, 0xaf, lbl_80498266);
    }
    b = (int)fn_800915AC(*arg);
    c = (int)fn_8007C78C(*arg) + 0xe0;
    if (c & 0x1f) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804981E9, 0x201, lbl_804981C2);
    }
    if (*arg == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, &lbl_80554F0C, &lbl_80555270);
    }
    d = (int)(obj + 0x40);
    if (d & 3) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049832E, 0x28, lbl_80498308);
    }
    if (*arg == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, &lbl_80554F0C, &lbl_80555270);
    }
    e = (int)(obj + 0x1a8);
    if (e & 3) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804982C2, 0x6b, lbl_8049829C);
    }
    f = fn_803361E8(*arg);
    if (*arg == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C, &lbl_80554F0C, &lbl_8055526C);
    }
    if (fn_800917BC(self, *(int *)(*arg + 0x2c), &a, &f, &c, &d, &e, &b, 0) != 0) {
        fn_80333470(self, 0);
    }
}
