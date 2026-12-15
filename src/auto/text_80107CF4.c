// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Blob3 { int a, b, c; } Blob3;
typedef struct { float x, y, z; } Vec3;

extern void OSReport(char *fmt, ...);
extern int fn_80108098(void *self, int id);
extern void *fn_80108830(void *self);
extern void fn_80109454(char *p);
extern void fn_8010967C(char *self, void *arg);
extern void *fn_8010729C(void *self, unsigned int i);
extern int fn_80109510(void *p);
extern void fn_8007E818(void *self, void *v);
extern void fn_800FB8A8(void *p);
extern void fn_800FB8B0(void *p);
extern char lbl_80465C3C[];
extern float lbl_8055A1F8;
extern float lbl_8055A1FC;
extern float lbl_8055A200;
void fn_80107CF4(char *self, void *vec)
{
    int i;
    void *p;
    char *e;

    if (fn_80108098(self, *(int *)vec) != 0) {
        OSReport(lbl_80465C3C + 0xf);
        return;
    }
    p = fn_80108830(self);
    if (p == 0) {
        return;
    }
    *(int *)((char *)vec + 4) = (int)(self + 0xbb4);
    fn_80109454(self + 0xbb4);
    fn_8010967C(p, vec);
    e = self + 0x4;
    for (i = 0; i < 9; i++) {
        fn_8010729C(self, i);
        if (fn_80109510(self) != 0) {
            char *d = (char *)fn_8010729C(self, i);
            int w[3];
            float line[3];

            w[0] = *(int *)(d + 8);
            w[1] = *(int *)(d + 0xc);
            w[2] = *(int *)(d + 0x10);
            *(float *)&w[1] = lbl_8055A1F8;
            line[0] = *(float *)&w[0];
            line[1] = *(float *)&w[1];
            line[2] = *(float *)&w[2];
            fn_8007E818(e + 4, line);
        } else {
            float line[3];

            line[0] = lbl_8055A1FC;
            line[1] = lbl_8055A200;
            line[2] = lbl_8055A1FC;
            fn_8007E818(e + 4, line);
        }
        fn_800FB8A8(e);
        fn_800FB8B0(e);
        e += 0x148;
    }
}
