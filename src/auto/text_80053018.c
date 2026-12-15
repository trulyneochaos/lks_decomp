// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80557568[];
extern const float lbl_805586A8;
extern const float lbl_80554F1C;
extern void fn_8004CCE0(float *, float, float, float);
extern void fn_800646B0(int *, float *);
extern void *fn_8005631C(void *, int);
extern int fn_8004DB88(void *, int);
extern void *fn_8004E500(void *);
extern void fn_80064764(unsigned int *, unsigned int *, unsigned int *);
extern void fn_8006464C(int *, const int *);
extern int fn_80064718(int *, int, int, int, int);
extern short fn_8014D6A0(void *);
extern int fn_80052F60(float, float);
extern void *fn_80050844(void *, int);
extern void fn_8007E818(void *, void *);
extern void fn_8007E914(void *, void *);
extern void fn_8007EFE8(void *);
extern void fn_8007F12C(void *);
extern int fn_80397C58(const float *, float);
extern void fn_8017FA20(void);
extern int fn_801802D8(void);
extern char *fn_80059AB4(void);
extern int fn_802250C0(void *);
void fn_80053018(char *self, char *arg)
{
    float pos[3];
    void *obj;
    short id;
    int found = 0;
    int i;
    char **slot;
    int len;

    obj = fn_8005631C(lbl_80557568, 1);
    fn_8004CCE0(pos, lbl_805586A8, lbl_805586A8, lbl_805586A8);
    if (obj != 0) {
        id = (short)fn_8014D6A0(*(void **)((char *)obj + 0x10));
    }
    fn_800646B0((int *)arg, pos);
    slot = (char **)(self + 0x3a18);
    for (i = 0; i < *(unsigned short *)(self + 0x3a14); i++, slot++) {
        char *o = *slot;
        if (fn_8004DB88(o + 0x344, 1) == 0) {
            unsigned int v[3];
            int t[3];

            fn_80064764(v, fn_8004E500(o), (unsigned int *)arg);
            fn_8006464C(t, (const int *)v);
            if (fn_80064718(t, -(int)*(short *)(self + 0x3c2e), -(int)*(short *)(self + 0x3c2c), 0, 0) == 0
                && id == fn_8014D6A0(*(void **)(o + 0x10))) {
                void (*vf)(void *, int *) = *(void (**)(void *, int *))(*(int *)o + 0x18);
                if (fn_80052F60(pos[1], *(float *)((char *)&t[0] + 8)) == 0) {
                    void *p = fn_80050844(o, 0);
                    if (p != 0) {
                        int v2[3];
                        int v3[3];
                        int a[3];
                        int b[3];

                        (*(void (**)(void *, int *))(*(int *)o + 0x20))(o, v2);
                        fn_8007E818(p, &v2);
                        fn_8007E914(p, &v3);
                        fn_8007EFE8(p);
                        fn_8007F12C(p);
                        found = 1;
                    }
                }
            }
        }
        if (found == 0) {
            len = 0;
            if (fn_80397C58(pos, lbl_80554F1C) != 0
                || (fn_8017FA20(), fn_801802D8() != 0)
                || fn_802250C0(fn_80059AB4() + 0x2524) != 0) {
                len = 1;
            }
            if (len != 0) {
                o[0x4c8] = 1;
            }
        }
    }
}
