// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct V3 { float x, y, z; } V3;
typedef struct Obj {
    char pad0[8];
    unsigned char unk8;
    char pad9[3];
    int unkC;
    void *unk10;
    char pad14[0x84];
    unsigned char unk98;
    char pad99[3];
    float unk9C;
} Obj;

extern void fn_8016BD28(Obj *);
extern float fn_8016C000(float);
extern char lbl_804D846C[];
extern int fn_80164300(void *);
extern V3 *fn_8004CCE0(V3 *, float, float, float);
extern void fn_80164FF4(void *, V3 *);
extern int fn_80166084(void *);
extern void fn_8016540C(void *, unsigned char);
extern float lbl_8055ADA4, lbl_8055ADA8, lbl_8055ADAC, lbl_8055ADB0, lbl_8055ADB4, lbl_8055ADB8, lbl_8055ADBC;
void fn_8016BE78(Obj *p)
{
    float f31;
    float t;
    V3 v;
    if (p->unk8 == 0) {
        fn_8016BD28(p);
    }
    if (p->unkC != 0) {
        f31 = lbl_8055ADA4;
        f31 = lbl_8055ADA8 * fn_8016C000(p->unk9C) + f31;
        t = p->unk9C + lbl_8055ADAC;
        if (t >= lbl_8055ADB0) {
            p->unk9C = lbl_8055ADB4;
        } else {
            p->unk9C = t;
        }
        if (fn_80164300(lbl_804D846C) != 0) {
            fn_80164FF4(p->unk10, fn_8004CCE0(&v, lbl_8055ADB8, f31, lbl_8055ADB4));
        } else {
            fn_80164FF4(p->unk10, fn_8004CCE0(&v, lbl_8055ADBC, f31, lbl_8055ADB4));
        }
        if (p->unk98 == 1) {
            if (fn_80166084(p->unk10) >= 0xf5) {
                p->unk98 = 0;
                fn_8016540C(p->unk10, 0xff);
            } else {
                fn_8016540C(p->unk10, fn_80166084(p->unk10) + 10);
            }
        } else if (p->unk98 == 2) {
            if (fn_80166084(p->unk10) <= 10) {
                p->unk98 = 0;
                fn_8016540C(p->unk10, 0);
            } else {
                fn_8016540C(p->unk10, fn_80166084(p->unk10) - 10);
            }
        }
    }
}
