// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma cplusplus on
typedef struct {
    float f0;
    int pad[3];
    float f1;
    int pad2[3];
} S80;
extern "C" {
extern void fn_80086348(void *);
extern int fn_8007C188(void *);
extern int fn_803323DC(void *);
extern int fn_803312A4(void *, int);
extern void fn_8007F79C(void *, int *, int *, int);
extern unsigned int fn_80331390(void *);
extern void fn_80087C28(char *, int, int *, int);
extern int fn_80332580(void *);
extern int fn_80331A80(void *, int);
extern void fn_8007FA84(void *, int *, int *, int);
extern unsigned int fn_80331B68(void *);
extern void fn_80087EA0(char *, int, int *, int);
extern int fn_8033260C(void *);
extern int fn_80331D68(void *, int);
extern void fn_8007FABC(void *, int *, int *, int);
extern unsigned int fn_80331E54(void *);
extern int fn_803324F4(void *);
extern int fn_80331794(void *, int);
extern void fn_80086DB4(void *, void *, int *, int);
extern unsigned int fn_80331880(void *);
extern int fn_80332468(void *);
extern int fn_803314A8(void *, int);
extern void fn_800870AC(void *, void *, int *, int);
extern unsigned int fn_80331594(void *);
extern int fn_80332698(void *);
extern int fn_80331F6C(void *, int);
extern void fn_800873A0(void *, void *, int *, int);
extern unsigned int fn_80332054(void *);
}
#pragma cplusplus on
extern "C" int fn_8007E320(char *self, void *list, char *entry)
{
    char buf[0x20];
    int v;
    int i;
    int x1[2];
    int x2[2];
    int x3[2];
    int x4[2];
    int x5[2];
    int x6[2];
    int z1, z2, z3, z4, z5, z6;
    int *p0, *p1, *p2, *p3, *p4, *p5, *p6;

#ifdef __MWERKS__
    __alloca(0);
#endif
    fn_80086348(buf);
    *(int *)buf = *(int *)(entry + 0xc);
    p0 = (int *)(buf + 4);
    *p0 = fn_8007C188(self);
    if (fn_803323DC(list)) {
        for (i = 0; i < fn_80331390(list); i++) {
            z1 = fn_803312A4(list, i);
            x1[1] = z1;
            x1[0] = z1;
            p1 = x1;
            fn_8007F79C(self, p1, (int *)buf, z1);
        }
    }
    v = fn_8007C188(self);
    fn_80087C28(self + 0xf8, *(int *)(entry + 0xc), &v, *(int *)(entry + 0x2c));
    if (fn_80332580(list)) {
        for (i = 0; i < fn_80331B68(list); i++) {
            z2 = fn_80331A80(list, i);
            x2[1] = z2;
            x2[0] = z2;
            p2 = x2;
            fn_8007FA84(self, p2, (int *)buf, z2);
        }
    }
    v = fn_8007C188(self);
    fn_80087EA0(self + 0x118, *(int *)(entry + 0xc), &v, *(int *)(entry + 0x2c));
    if (fn_8033260C(list)) {
        for (i = 0; i < fn_80331E54(list); i++) {
            z3 = fn_80331D68(list, i);
            x3[1] = z3;
            x3[0] = z3;
            p3 = x3;
            fn_8007FABC(self, p3, (int *)buf, z3);
        }
    }
    if (fn_803324F4(list)) {
        for (i = 0; i < fn_80331880(list); i++) {
            z4 = fn_80331794(list, i);
            x4[1] = z4;
            x4[0] = z4;
            p4 = x4;
            fn_80086DB4(self + 0xc8, buf, p4, z4);
        }
    }
    if (fn_80332468(list)) {
        for (i = 0; i < fn_80331594(list); i++) {
            z5 = fn_803314A8(list, i);
            x5[1] = z5;
            x5[0] = z5;
            p5 = x5;
            fn_800870AC(self + 0xd8, buf, p5, z5);
        }
    }
    if (fn_80332698(list)) {
        for (i = 0; i < fn_80332054(list); i++) {
            z6 = fn_80331F6C(list, i);
            x6[1] = z6;
            x6[0] = z6;
            p6 = x6;
            fn_800873A0(self + 0xe8, buf, p6, z6);
        }
    }
    return 1;
}
