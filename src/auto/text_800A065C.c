// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern int fn_800B35F0(void *, char *, unsigned int, float, int);
extern void fn_800A0A68();
extern void fn_800A047C();
extern int fn_800683D8(void *);
extern int fn_800AEE70(void);
extern int fn_800651A8(void);
extern unsigned int fn_80056714(char *, void *, float *, unsigned int, int, float);
extern unsigned int fn_800FE49C(unsigned int *, float *, unsigned int);
extern void qsort(void *, unsigned int, unsigned int, void *);
#pragma use_lmw_stmw on
unsigned short fn_800A065C(unsigned short *self, char *obj, unsigned int flags, float f1)
{
    float *p;
    int n;
    float pos[3];
    int tmp[3];

    *self = 0;
    if (obj == 0) {
        return 0;
    }
    (*(void (***)(char *, float *))obj)[6](obj, pos);
    p = (float *)(self + 2);
    n = 0xC4;
    if (flags & 2) {
        int c;
        c = fn_80056714(lbl_80557568, obj, p, n, 0, f1);
        p += c * 2;
        n -= c;
        *self += c;
    }
    if (flags & 8) {
        int c;
        c = fn_800FE49C((unsigned int *)(fn_800651A8() + 4), p, n);
        p += c * 2;
        n -= c;
        *self += c;
    }
    if (flags & 0x3C) {
        if (fn_800AEE70() != 0) {
            tmp[0] = *(int *)&pos[0];
            tmp[1] = *(int *)&pos[1];
            tmp[2] = *(int *)&pos[2];
            *self += fn_800B35F0((void *)fn_800AEE70(), (char *)p, flags, f1, n);
        }
    }
    if (fn_800683D8((void *)fn_800651A8()) != 0) {
        fn_800A0A68(self, pos);
    }
    qsort(p, *self, 8, fn_800A047C);
    return *self;
}
