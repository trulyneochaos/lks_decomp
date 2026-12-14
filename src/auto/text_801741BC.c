// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma optimization_level 4

extern void fn_800DF890(void);
extern float fn_8016F998(char *);
extern void *fn_8016FEB0(char *);
extern void *fn_800DF82C(char *);
extern void fn_800DF8BC(char *, unsigned int, unsigned int, unsigned int, float, float, float, float, float);
extern void *fn_80059AB4(void);
extern void *fn_800733DC(unsigned long, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void *memcpy(void *, const void *, unsigned long);
extern void *fn_8008FBA8(void *, void *);
extern void dtor_8004B6C8(void *, int);

int fn_801741BC(char *self, int id)
{
    char buf[0x2c];
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    void *a;
    void *b;
    void *c;
    char *obj;
    char *desc;
    char *p;

    fn_800DF890();
    if (id != 8) {
        return 0;
    }
    f0 = fn_8016F998(self);
    f1 = fn_8016F998(self + 8);
    f2 = fn_8016F998(self + 0x10);
    f3 = fn_8016F998(self + 0x18);
    f4 = fn_8016F998(self + 0x20);
    a = fn_8016FEB0(self + 0x28);
    b = fn_8016FEB0(self + 0x30);
    c = fn_8016FEB0(self + 0x38);
    fn_800DF82C(buf);
    fn_800DF8BC(buf, (unsigned int)a, (unsigned int)b, (unsigned int)c, f0, f1, f2, f3, f4);
    obj = (char *)fn_80059AB4() + 0x164c;
    if (*(unsigned char *)(obj + 0x34) == 0) {
        return 0;
    }
    desc = obj + 0x10;
    p = (char *)fn_800733DC(0x4c, desc);
    if (p == 0) {
        fn_800DF82C(buf);
    }
    fn_8007347C(p, desc);
    fn_803C7660(0, 0, 0);
    if (p == 0) {
        return 0;
    }
    memcpy(p, buf, 0x4c);
    fn_8008FBA8(obj, p);
    dtor_8004B6C8(buf, 0);
    return 1;
}
