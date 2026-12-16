// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
typedef struct { float x, y, z; } Vec;
typedef struct { float x, y, z, w; } Quat;

extern float lbl_80559D24;
extern float lbl_80559D28;
extern float lbl_80559BE4;
extern float lbl_80559BA8;
extern void *lbl_80557568;
extern char lbl_80464944[];
extern void *fn_800651A8(void *);
extern void *fn_800FFBE0(void *, int);
extern void fn_80059E4C(void);
extern void fn_80095E60(void);
extern void *fn_80242FC4(void);
extern void fn_80244170(void *, void *, char *);
extern void fn_80247A84(void *, void *);
extern void dtor_80247A44(void *, int);
extern void fn_80247D90(void *, int);
extern void fn_80247E48(void *, int);
extern void fn_80247D38(void *, int, int);
extern void fn_80247B40(void *, void *);
extern void fn_80104EE0(void *, void *);
extern void fn_8004BDB4(void *, void *);
extern void fn_801016CC(void *, void *, int);
extern void fn_8004CCE0(void *, float, float, float);
extern void *fn_80056288(void *);
extern void fn_80056880(void *, void *);
extern void *fn_8020A620(void);
extern int fn_8020CB48(void *);
extern void *fn_8005FE94(int);
extern void *fn_800608D4(void *, int);
extern int fn_80105278(void *, int);
extern int fn_80247AA0(void *);
extern void fn_80247AD8(void *);

int fn_800DC580(unsigned char *self)
{
    char buf[0x38];
    Vec v1, v2;
    Quat q;
    int id, i;
    void *res;
    char *obj2;
    unsigned char *p;
    int ret = 2;

    id = *(short *)(self + 0x3c);
    res = fn_800FFBE0((char *)fn_800651A8(self) + 4, id);
    if (res == 0)
        return 1;
    fn_80059E4C();
    fn_80095E60();
    switch (self[0x18]) {
    case 0:
        fn_80244170(buf, fn_80242FC4(), lbl_80464944 + 0xd7);
        fn_80247A84(self + 0x20, buf);
        dtor_80247A44(buf, -1);
        fn_80247D90(self + 0x20, 1);
        fn_80247E48(self + 0x20, 0);
        fn_80247D38(self + 0x20, 0, 0);
        if (*(short *)(self + 0x3c) == 8 || *(short *)(self + 0x3c) == 0x83) {
            fn_80104EE0(&v1, res);
            fn_8004BDB4(self + 0x30, &v1);
            *(float *)(self + 0x34) += lbl_80559D24;
            if (*(short *)(self + 0x3c) == 8) {
                *(float *)(self + 0x34) += lbl_80559D28;
                self[0x18] = 1;
                break;
            }
        }
        self[0x18] = 2;
        fn_801016CC(res, &v2, 0);
        fn_8004BDB4(self + 0x30, &v2);
        *(float *)(self + 0x34) += lbl_80559D28;
        self[0x18] = 1;
        if (*(short *)(self + 0x3c) != 0x40 && fn_80105278(res, 0) == 0) {
            self[0x18] = 2;
            *(short *)(self + 0x44) = 0;
            return ret;
        }
        break;
    case 1:
        fn_80247B40(self + 0x20, self + 0x30);
        if (++*(short *)(self + 0x44) >= 0x64) {
            fn_80247D38(self + 0x20, 0, 0);
            *(short *)(self + 0x44) = 0;
        }
        fn_80104EE0(&v1, res);
        fn_8004CCE0(&q, lbl_80559BA8, lbl_80559BA8, lbl_80559BA8);
        obj2 = (char *)fn_80056288(lbl_80557568);
        if (obj2 != 0) {
            (*(void (**)(char *, Quat *))(*(char **)obj2 + 0x18))(obj2, &q);
        }
        fn_80056880(&v1, &q);
        if (*(float *)(self + 0x40) * *(float *)(self + 0x40) < lbl_80559BA8) {
            self[0x18] = 2;
        }
        id = *(short *)(self + 0x3c);
        obj2 = (char *)fn_8020A620();
        for (i = 0; i < *(int *)(obj2 + 0x1c); i += 0x2c) {
            p = *(unsigned char **)(obj2 + 0x20) + i;
            if (*(int *)(p + 4) == id)
                break;
        }
        if (i >= *(int *)(obj2 + 0x1c))
            p = 0;
        if (p != 0) {
            int code = fn_8020CB48(p);
            if ((short)code >= 0) {
                char *g = (char *)fn_8005FE94(0);
                char *h = (char *)fn_800608D4(g + 0x60, code);
                if (h != 0 && (*(unsigned char *)(h + 3) & 0x3f) == 0)
                    ret = 1;
            }
        }
        break;
    default:
        if (fn_80247AA0(self + 0x20) != 0) {
            fn_80247AD8(self + 0x20);
            ret = 1;
        }
        break;
    }
    return ret;
}
