// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void **tab; } CmdObj;
typedef struct { float x, y, z; } Vec;

extern unsigned int fn_80072160(const char *, float);
extern char lbl_804D846C[];
extern float lbl_8055A8D0;
extern float lbl_8055A8F8;
extern float lbl_8055A8E4;
extern float lbl_8055A8FC;
extern char lbl_80467527[];
extern void *lbl_80557800;
extern void *fn_8014A978(void);
extern int fn_8014B214(void *, short);
extern void fn_80148B54(void *, int);
extern void *fn_8014E8E0(void *, int);
extern int fn_8014E788(void *, int);
extern void fn_8014E774(void *, int, int);
extern void fn_8015141C(void *, int, int);
extern void *fn_80145B80(void *);
extern void *fn_800651A8(void);
extern void *fn_800FFBE0(void *, int);
extern void OSReport(const char *, ...);
extern int fn_801063D8(void *);
extern void fn_80104EE0(float *, void *);
extern void fn_80104F90(float *, void *);
extern void fn_8004BDB4(void *, void *);
extern short fn_80101B40(void *, void *, float);
extern int fn_8010153C(void *, void *, int);
extern void fn_80152504(void *, float, float);
void fn_80145E00(char *self, short a2, int a3, int a4, int a5)
{
    float zero;
    int cmd;
    void *p;
    void *e;
    float v[16];
    float v2[16];
    float pos[3];
    float f;
    short id;
    CmdObj *o;

    zero = lbl_8055A8D0;
    *(float *)(self + 0xf0) = zero;
    *(short *)(self + 0xd8) = fn_80072160(lbl_804D846C, lbl_8055A8F8);
    *(short *)(self + 0xda) = fn_80072160(lbl_804D846C, lbl_8055A8F8);
    e = (void *)fn_8014B214(fn_8014A978(), a2);
    if (e != 0) {
        fn_80148B54(e, 0);
        e = fn_8014E8E0(lbl_80557800, a3);
        *(int *)(self + 0xf4) = fn_8014E788(e, 1);
        *(int *)(self + 0xf8) = fn_8014E788(e, 2);
        fn_8014E774(e, 1, 1);
        fn_8014E774(e, 2, 1);
        fn_8015141C(self + 0x1c, 0x40, 1);
        o = (CmdObj *)fn_80145B80(self);
        ((void (*)(CmdObj *, float *))o->tab[13])(o, v);
        p = fn_800FFBE0((char *)fn_800651A8() + 4, a4);
        if (p == 0) {
            OSReport(lbl_80467527 + 0x9b, a4);
            *(int *)(self + 0xd4) = -2;
        } else {
            cmd = fn_801063D8((char *)p + 0xc);
            if (cmd == 1) {
                goto done;
            }
            if (cmd == 3) {
                fn_80104EE0(v2, p);
                fn_8004BDB4(v, v2);
                fn_80104F90(v2, p);
                *(int *)(self + 0xd4) = -1;
            } else if (cmd == 2) {
                if (a5 < 0) {
                    pos[0] = v[15];
                    pos[1] = *(float *)((char *)v + 0x40);
                    pos[2] = *(float *)((char *)v + 0x44);
                    a5 = fn_80101B40(p, pos, lbl_8055A8FC);
                }
                id = (short)a5;
                if (fn_8010153C(p, v2, a5) == 0) {
                    OSReport(lbl_80467527 + 0xdd, a5);
                    *(int *)(self + 0xd4) = -2;
                } else {
                    fn_8004BDB4(v, v2);
                    f = *(float *)((char *)v2 + 0x18);
                    *(int *)(self + 0xd4) = 0;
                    *(float *)(self + 0xf0) = f;
                    fn_80152504(self + 0x1c, f, lbl_8055A8E4);
                }
            }
        }
    }
done:
    return;
}
