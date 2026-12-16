// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 { float x, y, z; } Vec3;
extern char lbl_804D9590[];
extern int lbl_8055522C;
extern int lbl_80557648;
extern unsigned short lbl_80557640;
extern float lbl_80558C00;
extern float lbl_80558C70;
extern float lbl_80558C74;
extern float lbl_80558C78;
extern float lbl_80558C7C;
extern float lbl_80558C80;
extern float *fn_8004CCE0(float *p, float a, float b, float c);
extern void fn_8004BDB4(void *dst, void *src);
extern void fn_8004BFF4(void *dst, void *a, void *b);
extern void fn_80059BA8(void *dst, void *a, void *b);
extern double fn_8007235C(float x);
extern void fn_8008E58C();
extern void fn_8008D8A4(void *a, void *b, void *c, int d, int e, int f);
extern void fn_800E7618(void *p);
extern int fn_800E7A4C(void *a, void *b, void *c, float f, int d);
extern void fn_8008EFA4(void *self, void *a, void *b);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(void *m, float x, float y, float z);
extern void PSMTXMultVec(void *m, void *src, void *dst);
extern float PSVECMag(void *v);
extern float Atan2FIdx__Q24nw4r4mathFff(float y, float x);
int fn_8008E738(char *self, void **list) {
    Vec3 v9c, va8, v90, v84, vb4, v6c, v54, v48, v24, v18, v30, v3c, vc, q;
    float m120[12], mf0[12], mc0[12], m150[12];
    int idx, r31, i, sel;
    char *g = lbl_804D9590;
    float *g118 = (float *)(g + 0x118);
    short s = *(short *)(self + 0x70);
    float f;
    if (s < 0) return 0;
    fn_8004CCE0((float *)&va8, lbl_80558C00, lbl_80558C00, lbl_80558C00);
    fn_8004CCE0((float *)&v9c, lbl_80558C00, lbl_80558C00, lbl_80558C00);
    idx = *(short *)(self + 0x70);
    if (idx >= 0x100) {
        fn_8004BDB4(&v90, g + 0x100);
    } else {
        float f31 = lbl_80558C70;
        int a = lbl_8055522C;
        int sum = idx + lbl_80557648 % a;
        r31 = sum / a;
        if (r31 == 0) {
            fn_8008E58C(&vb4, g118[1], a, idx, g + 0x100, 1);
            f = fn_8007235C(lbl_80558C74 + g118[1]);
            q.x = lbl_80558C00; q.y = f; q.z = lbl_80558C00;
            MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(m120, lbl_80558C00, lbl_80558C78 * f, lbl_80558C00);
            v6c.x = lbl_80558C00; v6c.y = lbl_80558C00; v6c.z = f31;
            PSMTXMultVec(m120, &v6c, &v6c);
            fn_80059BA8(&v24, &vb4, &v6c);
            fn_8004BDB4(&v84, &v24);
        } else if (r31 == 1) {
            fn_8008E58C(&vb4, g118[1], a, sum, g + 0x100, 2);
            f = fn_8007235C(lbl_80558C74 + g118[1]);
            q.x = lbl_80558C00; q.y = f; q.z = lbl_80558C00;
            MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(mf0, lbl_80558C00, lbl_80558C78 * f, lbl_80558C00);
            v54.x = lbl_80558C00; v54.y = lbl_80558C00; v54.z = f31;
            PSMTXMultVec(mf0, &v54, &v54);
            fn_80059BA8(&v18, &vb4, &v54);
            fn_8004BDB4(&v84, &v18);
        } else if (r31 >= 2) {
            int key = idx - a;
            sel = 0;
            for (i = 0; i < lbl_80557640; i++) {
                char *o = ((char **)g)[i];
                if (o && *(short *)(o + 0x70) == key) goto found;
                sel++;
            }
            sel = 0;
found:
            v48.x = lbl_80558C00; v48.y = lbl_80558C00; v48.z = f31;
            f = fn_8007235C(lbl_80558C74 + g118[1]);
            q.y = f;
            MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(mc0, lbl_80558C00, lbl_80558C78 * f, lbl_80558C00);
            PSMTXMultVec(mc0, &v48, &v48);
            fn_8004BFF4(&vb4, (char *)list[sel] + 0x14, &v48);
            fn_8004BDB4(&v84, (char *)list[sel] + 0x14);
        }
        v3c = v84;
        fn_8004BDB4(&v90, &vb4);
        fn_8008D8A4(&v90, &v84, &vb4, 1, 0, 0);
        fn_800E7618(m150);
        if (fn_800E7A4C(self + 0x14, &v90, m150, lbl_80558C00, 0)) {
            fn_8004BDB4(&v90, &v3c);
        }
        if (r31 != 0) {
            fn_80059BA8(&v30, &v90, self + 0x38);
            if (PSVECMag(&v30) > lbl_80558C7C) {
                *(float *)(self + 0xc) = lbl_80558C74 + lbl_80558C80 * Atan2FIdx__Q24nw4r4mathFff(v30.x, v30.z);
                fn_8004BDB4(self + 0x38, &v90);
                vc = v90;
                fn_8008EFA4(self, &vc, &v9c);
            }
        }
    }
    return 1;
}
