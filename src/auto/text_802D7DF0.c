// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804862B0[];
extern unsigned int lbl_80557568;
extern float lbl_8055DC80;
extern float lbl_8055DC84;
extern float lbl_8055DC88;
void *fn_8014A978(void);
void *fn_8017FA20(void);
int fn_801802D8(void *);
int fn_800566A8(char *);
void *fn_800566B0(char *, int);
int fn_8004DB88(void *, int);
int fn_8004B504(void *);
void *fn_8014B214(void *, int);
int fn_80149348(void *);
int fn_80148B60(void *, int);
void *fn_800E7618(void *);
void fn_800E8FB0(void *, void *);
void fn_800E92FC(void *, void *, void *);
void fn_802D7DF0(void)
{
    char sp[0x44];
    void *self;
    unsigned char rootflag;
    unsigned char field84;
    int i;
    void *some;
    void *scene;
    void *obj;
    void *act;
    void *o2;
    void **vt;

    *(unsigned int *)(sp + 0xc) = lbl_80557568;
    *(unsigned int *)(sp + 0x28) = lbl_80557568;
    scene = fn_8014A978();
    *(void **)(sp + 0x24) = scene;
    rootflag = fn_801802D8(fn_8017FA20());
    self = *(void **)(sp + 0x28);
    *(int *)(sp + 0x1c) = fn_800566A8(self);
    for (i = 0; i < *(int *)(sp + 0x1c); i++) {
        obj = fn_800566B0(self, i);
        if (obj != 0) {
            if (*((unsigned char *)obj + 0x4c8) != 0) {
                int r = fn_8004DB88((char *)obj + 0x344, 1);
                field84 = r;
                if (r == 0) {
                    vt = *(void ***)obj;
                    act = ((void *(*)(void *))vt[0x94 / 4])(obj);
                    if (act != 0) {
                        if (rootflag == 0) {
                            int idx = fn_8004B504(obj);
                            some = fn_8014B214(*(void **)(sp + 0x24), idx);
                            *(void **)(sp + 0x20) = some;
                            if (some != 0) {
                                if (fn_80149348(some) == 0) {
                                    fn_80148B60(some, 1);
                                }
                            }
                        } else {
                            if (*((unsigned char *)act + 1) != 0) {
                                vt = *(void ***)obj;
                                o2 = ((void *(*)(void *))vt[0x8c / 4])(obj);
                                *(void **)(sp + 0x18) = o2;
                                field84 = 0;
                                if (*((unsigned char *)o2 + 0x84) == 0) {
                                    field84 = 1;
                                }
                                if (field84 == 0) {
                                    vt = *(void ***)obj;
                                    ((void (*)(void *, void *))vt[0x18 / 4])(obj, sp + 0x38);
                                    fn_800E92FC(act, sp + 0x38, (char *)o2 + 0x84);
                                } else if (field84 == 1) {
                                    int rr;
                                    vt = *(void ***)obj;
                                    rr = ((int (*)(void *, void *, char *))vt[0xb0 / 4])(
                                        obj, sp + 0x38, lbl_804862B0);
                                    field84 = rr;
                                    if (rr != 0) {
                                        float f;
                                        fn_800E7618(sp + 0x44);
                                        *(float *)(sp + 0x30) = *(float *)(sp + 0x3c);
                                        *(float *)(sp + 0x34) = *(float *)(sp + 0x40);
                                        *(char **)(sp + 0x14) = sp + 0x2c;
                                        *(float *)(sp + 0x2c) = *(float *)(sp + 0x38);
                                        f = lbl_8055DC80 + *(float *)(sp + 0x3c);
                                        *(float *)(sp + 0x30) = f;
                                        *(float *)(sp + 0x90) = lbl_8055DC84;
                                        fn_800E8FB0(sp + 0x44, sp + 0x2c);
                                        fn_800E92FC(act, sp + 0x2c, sp + 0xc8);
                                        *(void **)(sp + 0x10) = sp + 0x44;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
