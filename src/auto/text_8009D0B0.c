// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Rect {
    int x;
    int y;
    int width;
    int height;
} Rect;

extern int fn_8009BDE8(void *, int);
extern char *fn_80095E60(void *);
extern char *fn_80056288(void *);
extern int fn_8005BAAC(char *);
extern int fn_80090660(void *, int);
extern void fn_8009EF8C(void *);
extern void fn_8009D40C(void *);
extern void __ct__Q34nw4r3lyt8DrawInfoFv(void *);
extern void fn_80167498(void *);
extern char *fn_8017FA20(void);
extern void fn_80180668(char *, int);
extern void *fn_801C7C0C(void);
extern void fn_801C7FC4(void *);
extern char *fn_80169180(void);
extern void fn_801695E8(char *);
extern char *fn_800AE170(void);
extern void fn_800AE1C4(char *);
extern int fn_80169B44(char *);
extern void fn_800590E0(char *, void *);
extern void fn_800AE878(char *, void *);
extern void fn_800AE8B4(char *, void *);
extern void fn_800AE8C0(char *, void *);
extern short fn_800721EC(void *);
extern float fn_80169BCC(char *);
extern void fn_800AE368(char *, float, float);
extern void fn_80169F9C(char *, float, float);
extern void fn_80169FA0(char *, void *);
extern void fn_8016A014(char *, void *);
extern int fn_802AF3BC(void);
extern void *fn_80166698(void);
extern void fn_80166BFC(void *, int, int);
extern int fn_8019BAA0(void);
extern void fn_8019BF00(int);
extern void fn_80169724(char *);
extern unsigned short *fn_800721C0(void *);
extern void GXSetScissor(unsigned long, unsigned long, unsigned long, unsigned long);
extern void GXSetScissorBoxOffset(unsigned long, unsigned long);
extern void __dt__Q34nw4r2ut4RectFv(void *, int);
extern void *lbl_80557568;
extern char lbl_804D846C[];
extern float lbl_8055918C, lbl_80559188;
extern double lbl_80559190;
void fn_8009D0B0(char *self)
{
    char *info;
    char *t;
    char *w;
    char *p;
    Rect screen;
    Rect a;
    Rect b;
    Rect c;
    unsigned char drawInfo[0x80];

    if (fn_8009BDE8(self, 4) == 0) {
        info = fn_80095E60(self);
        t = fn_80056288(lbl_80557568);
        if (fn_8005BAAC(self) != 0 || fn_80090660(self + 0x1614, 1) == 0) {
            fn_8009EF8C(self);
        }
        fn_8009D40C(self);
        __ct__Q34nw4r3lyt8DrawInfoFv(drawInfo);
        fn_80167498(drawInfo);
        fn_80180668(fn_8017FA20(), 4);
        if (fn_801C7C0C() != 0) {
            fn_801C7FC4(fn_801C7C0C());
        }
        fn_80169180();
        fn_801695E8(fn_80169180());
        w = fn_800AE170();
        fn_800AE1C4(w);
        p = fn_80169180();
        if ((fn_80169B44(p) & 2) != 0 && t != 0) {
            (*(void (**)(void *, void *))(*((char **)t) + 0x18))(t, &screen);
            (*(void (**)(void *, void *))(*((char **)t) + 0x20))(t, &a);
            if (info != 0) {
                fn_800590E0(info, &b);
            }
            fn_800AE878(w, &screen);
            fn_800AE8B4(w, &a);
            fn_800AE8C0(w, &b);
            {
                int n = fn_800721EC(lbl_804D846C);
                float f = (float)n - lbl_80559190 - lbl_80559188;
                float g = lbl_8055918C - fn_80169BCC(p + 0xa0);
                fn_800AE368(w, f, g);
                fn_80169F9C(p + 0xa0, f, g);
            }
            fn_80169FA0(p + 0xa0, &a);
            fn_8016A014(p + 0xa0, &b);
            if (fn_802AF3BC() != 0) {
                fn_80166BFC(fn_80166698(), 0x3b, 5);
            }
            if (fn_8019BAA0() != 0) {
                fn_8019BF00(fn_8019BAA0());
            }
            fn_80169724(fn_80169180());
        }
        {
            unsigned short *rc = fn_800721C0(lbl_804D846C);
            GXSetScissor(0, 0, rc[2], rc[3]);
            GXSetScissorBoxOffset(0, 0);
        }
        __dt__Q34nw4r2ut4RectFv(drawInfo, -1);
    }
}
