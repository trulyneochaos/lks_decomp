// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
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
    int v1;
    int v2;
    int v3;
    int i;
    int x1[2];
    int x2[2];
    int x3[2];
    int x4[2];
    int x5[2];
    int x6[2];
    int z1, z2, z3, z4, z5, z6;
    int *p0, *p1, *q1, *p2, *q2, *p3, *q3, *p4, *q4, *p5, *q5, *p6, *q6;

    fn_80086348(buf);
    *(int *)buf = *(int *)(entry + 0xc);
    v1 = fn_8007C188(self);
    *(int *)(buf + 4) = v1;
    p0 = (int *)(buf + 4);
    if (fn_803323DC(list)) {
        for (i = 0; i < fn_80331390(list); i++) {
            int t;
            t = fn_803312A4(list, i);
            p1 = x1;
            q1 = &z1;
            p1[1] = t;
            *q1 = t;
            p1[0] = t;
            fn_8007F79C(self, p1, (int *)buf, *q1);
        }
    }
    v2 = fn_8007C188(self);
    fn_80087C28(self + 0xf8, *(int *)(entry + 0xc), &v2, *(int *)(entry + 0x2c));
    if (fn_80332580(list)) {
        for (i = 0; i < fn_80331B68(list); i++) {
            int t;
            t = fn_80331A80(list, i);
            p2 = x2;
            q2 = &z2;
            p2[1] = t;
            *q2 = t;
            p2[0] = t;
            fn_8007FA84(self, p2, (int *)buf, *q2);
        }
    }
    v3 = fn_8007C188(self);
    fn_80087EA0(self + 0x118, *(int *)(entry + 0xc), &v3, *(int *)(entry + 0x2c));
    if (fn_8033260C(list)) {
        for (i = 0; i < fn_80331E54(list); i++) {
            int t;
            t = fn_80331D68(list, i);
            p3 = x3;
            q3 = &z3;
            p3[1] = t;
            *q3 = t;
            p3[0] = t;
            fn_8007FABC(self, p3, (int *)buf, *q3);
        }
    }
    if (fn_803324F4(list)) {
        for (i = 0; i < fn_80331880(list); i++) {
            int t;
            t = fn_80331794(list, i);
            p4 = x4;
            q4 = &z4;
            p4[1] = t;
            *q4 = t;
            p4[0] = t;
            fn_80086DB4(self + 0xc8, buf, p4, *q4);
        }
    }
    if (fn_80332468(list)) {
        for (i = 0; i < fn_80331594(list); i++) {
            int t;
            t = fn_803314A8(list, i);
            p5 = x5;
            q5 = &z5;
            p5[1] = t;
            *q5 = t;
            p5[0] = t;
            fn_800870AC(self + 0xd8, buf, p5, *q5);
        }
    }
    if (fn_80332698(list)) {
        for (i = 0; i < fn_80332054(list); i++) {
            int t;
            t = fn_80331F6C(list, i);
            p6 = x6;
            q6 = &z6;
            p6[1] = t;
            *q6 = t;
            p6[0] = t;
            fn_800873A0(self + 0xe8, buf, p6, *q6);
        }
    }
    return 1;
}
