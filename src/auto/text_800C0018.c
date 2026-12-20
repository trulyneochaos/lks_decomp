// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad0[0x18];
    unsigned char state;
    char pad0b[8];
    float f24;
    char pad1[0x34];
    char pad2[0x30];
    char bits;
    char pad3[4];
    float f8c;
    float f90[3];
    char pad4[0x14];
    short hb0;
} Obj800C;

extern char lbl_8046361D[];
extern void *lbl_80557568;
extern float lbl_80559488;
extern float lbl_805594A4;
extern float lbl_805594C0;
extern float lbl_80559570;
extern float lbl_80559574;
extern char lbl_804D6B80[];
extern char lbl_804D846C[];

extern void *fn_8005631C(void *, int);
extern char *fn_80059AB4(void);
extern void *fn_80095E60(void);
extern int fn_80090AD4(char *, char *);
extern void *fn_8004CCE0(void *p, float a, float b, float c);
extern void fn_8005FE94(int);
extern void fn_800E7670(void);
extern void fn_80050034(void *, void *);
extern void fn_8004BDB4(void *, void *);
extern void fn_800C0668(int);
extern float fn_80059244(void *);
extern void fn_80058E8C(void *, void *);
extern int fn_80181F60(void *, int);
extern void *fn_8017FA20(void);
extern void fn_8017FE34(void *, int);
extern void fn_80058EB0(void *, void *);
extern void fn_80181F4C(void *, int, int);
extern int fn_800C40AC(void);
extern void fn_8018034C(void *, int);
extern int fn_801802D8(void);
extern int fn_8019BAA0(void);
extern void fn_800C08D4(void *);
extern void fn_8019C0B4(void *, int);
extern void fn_802C7C50(void *, int);
extern void fn_8019E0D0(void);
extern int fn_8008FB58(void *, void *);
extern void fn_8005924C(void *, float);
extern void fn_80058E08(void *, void *);
extern void fn_800C0A1C(void *);
extern void fn_802322A0(void);
extern void fn_8023318C(void);
extern int fn_8005BAAC(void);
extern void fn_801AD9D0(void);
extern void fn_801ADB88(int, int, int, int);
extern void fn_801B2C7C(int, int, float);
extern void fn_802C7ACC(void *, float);
extern void fn_8019DCC0(void);
extern void fn_8019DAB4(void *, int);
extern int fn_80072160(void *, float);
extern int fn_801AFC30(void);
extern void fn_802C7B24(void *);
extern void fn_800E46F0(void);
extern void fn_800C0B00(void *);

char *vt800C(char *o, int slot) { return (char *)*(char **)(*(char **)o + slot); }
int vcall800C(char *o, int slot) { return ((int (*)(char *))(*(void ***)o)[slot / 4])(o); }
char *vcall800Cp(char *o, int slot) { return ((char *(*)(char *))(*(void ***)o)[slot / 4])(o); }
char *vcall800C2(char *o, int slot, void *a, int b) { return ((char *(*)(char *, void *, int))(*(void ***)o)[slot / 4])(o, a, b); }
char *vcall800C1(char *o, int slot, void *a) { return ((char *(*)(char *, void *))(*(void ***)o)[slot / 4])(o, a); }

int fn_800C0018(Obj800C *self, int arg)
{
    char *o;
    char *mgr;
    float v[8];
    int i;

    o = fn_8005631C(lbl_80557568, 1);
    if (o == 0)
        return 1;
    fn_80059AB4();
    mgr = fn_80095E60();
    if (vcall800Cp(o, 0x50) != 0 && fn_80090AD4(vcall800Cp(o, 0x50), lbl_8046361D + 0x37a) == 0 &&
        vcall800C(o, 0x3c) != 0) {
        vcall800C2(o, 0x38, lbl_8046361D + 0x37f, 0x11);
    }
    fn_8004CCE0(v, lbl_80559488, lbl_80559488, lbl_80559488);
    fn_8005FE94(0);
    switch (self->state) {
    case 0: {
        float t[8];
        vcall800C(o, 0x8c);
        fn_800E7670();
        vcall800C1(o, 0x20, &t[3]);
        fn_8004CCE0(t, lbl_805594C0, lbl_80559488, lbl_805594C0);
        fn_80050034(o, t);
        fn_8004BDB4(&t[3], t);
        t[1] = self->f24;
        vcall800C1(o, 0x14, self + 0x24);
        vcall800C1(o, 0x1c, &t[3]);
        vcall800C2(o, 0x38, lbl_8046361D + 0x37a, 0);
        fn_8004CCE0(t, lbl_80559488, lbl_80559488, lbl_80559488);
        fn_8004BDB4(t, lbl_804D6B80);
        fn_800C0668(0);
        self->state = 1;
        break;
    }
    case 1:
        fn_80059244(mgr);
        self->f8c = fn_80059244(mgr);
        fn_80058E8C(mgr, &self->f90);
        self->bits = 1;
        self->state++;
        break;
    app:
        break;
    }
    return 0;
}
