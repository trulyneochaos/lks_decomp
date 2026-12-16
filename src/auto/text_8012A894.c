// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int *p;
} Ptr;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8049723F[], lbl_80497225[], lbl_80554F24[], lbl_80555A20[], lbl_80466A70[];
extern float lbl_8055A6A4;
extern void *fn_80126428(void *, void *);
extern void PSMTXCopy(const void *, void *);
extern char *fn_80338234(void *);
extern void *fn_80336DCC(void *, char *);
extern void *fn_8007C188(void *);
extern int fn_80337004(void *);
extern void *fn_80336F78(void *, int);
extern int fn_8007C1F8(void *, char *);
extern void *fn_800733DC(int, void *);
extern char *strcpy(char *, const char *);
extern char *strrchr(const char *, int);
extern char *strstr(const char *, const char *);

#pragma use_lmw_stmw on
static void unk8012A894_init(char *self, char *a2, int **a3)
{
    int *tmp;
    Ptr va;

    ((void (*)(char *, int))(*(void ***)self)[0x30 / 4])(self, 0x30);
    va.p = *a3;
    tmp = (int *)fn_80126428(a2, &va);
    *(int **)(self + 0x50) = tmp;
    if (tmp != 0) {
        PSMTXCopy(tmp, self + 0x54);
        *(unsigned char *)(self + 0x20) = 1;
        *(float *)(self + 0x24) = lbl_8055A6A4;
    }
}
void fn_8012A894(char *self, char *a2, int **a3, int a4, int a5, void *a6)
{
    int i;
    int n;
    Ptr va, vb, vc, vd;
    char *s;
    char buf[0x40];
    int *tmp;
    char *node;
    char *t;
    char *q;
    int c;

    if (a2 == 0 || *a3 == 0)
        goto end;
    switch (a4) {
    case 0x5a:
    case 0x5b:
        goto after;
    case 0x5e:
    case 0x5f:
        goto L1b8;
    case 0x5c:
    case 0x5d:
        goto L68;
    }
L68:
    ((void (*)(char *, int))(*(void ***)self)[0x30 / 4])(self, 0x30);
    va.p = *a3;
    tmp = (int *)fn_80126428(a2, &va);
    *(int **)(self + 0x50) = tmp;
    if (tmp != 0) {
        PSMTXCopy(tmp, self + 0x54);
        *(unsigned char *)(self + 0x20) = 1;
        *(float *)(self + 0x24) = lbl_8055A6A4;
    }
    goto after;
L1b8:
    ((void (*)(char *, int))(*(void ***)self)[0x30 / 4])(self, 0x30);
    va.p = *a3;
    tmp = (int *)fn_80126428(a2, &va);
    *(int **)(self + 0x50) = tmp;
    if (tmp != 0) {
        PSMTXCopy(tmp, self + 0x54);
        *(unsigned char *)(self + 0x20) = 1;
        *(float *)(self + 0x24) = lbl_8055A6A4;
    }
    goto after;
end:
    ((void (*)(char *, int))(*(void ***)self)[0x30 / 4])(self, 0x30);
    va.p = *a3;
    tmp = (int *)fn_80126428(a2, &va);
    *(int **)(self + 0x50) = tmp;
    if (tmp != 0) {
        PSMTXCopy(tmp, self + 0x54);
        *(unsigned char *)(self + 0x20) = 1;
        *(float *)(self + 0x24) = lbl_8055A6A4;
    }
after:
    *(unsigned char *)(self + 0xf) = a4;
    *(int *)(self + 0x28) = a5;
    if (a2 == 0)
        return;
    if (*a3 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, lbl_80554F24, lbl_80555A20);
    s = (char *)*a3 + (*a3)[2];
    vd.p = (int *)fn_8007C188(a2);
    if (vd.p == 0)
        return;
    n = fn_80337004(&vd);
    for (i = 0; i < n; i++) {
        node = fn_80336F78(&vd, i);
        if (node == 0)
            continue;
        if (node == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, lbl_80554F24, lbl_80555A20);
        t = node + *(int *)(node + 8);
        if (strstr(t, s) == 0)
            continue;
        if (strstr(s, lbl_80466A70 + 7) == 0)
            continue;
        tmp = (int *)fn_8007C1F8(a2, t);
        *(char **)(self + 0xbc) = t;
        if (tmp != 0) {
            *(char **)(self + 0xb8) = a2;
            vc.p = (int *)fn_800733DC(0x34, a6);
            if (vc.p != 0) {
                *(int **)(self + 0xc0) = vc.p;
                vb.p = vc.p;
                tmp = (int *)fn_80126428(a2, &vb);
                if (*(int **)(self + 0xc0) == 0)
                    continue;
                **(int ***)(self + 0xc0) = tmp;
                if (**(int ***)(self + 0xc0) != 0)
                    PSMTXCopy(**(int ***)(self + 0xc0), *(char **)(self + 0xc0) + 4);
            }
        }
    }
    return;
}
