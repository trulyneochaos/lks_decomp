// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" {
extern void fn_80086348(void *);
extern int fn_8007C188(void *);
extern int fn_803323DC(void *);
extern int fn_803312A4(void *, int);
extern void fn_8007F79C(void *, int *, int *);
extern unsigned int fn_80331390(void *);
extern void fn_80087C28(char *, int, int *, int);
extern int fn_80332580(void *);
extern int fn_80331A80(void *, int);
extern void fn_8007FA84(void *, int *, int *);
extern unsigned int fn_80331B68(void *);
extern void fn_80087EA0(char *, int, int *, int);
extern int fn_8033260C(void *);
extern int fn_80331D68(void *, int);
extern void fn_8007FABC(void *, int *, int *);
extern unsigned int fn_80331E54(void *);
extern int fn_803324F4(void *);
extern int fn_80331794(void *, int);
extern void fn_80086DB4(void *, void *, int *);
extern unsigned int fn_80331880(void *);
extern int fn_80332468(void *);
extern int fn_803314A8(void *, int);
extern void fn_800870AC(void *, void *, int *);
extern unsigned int fn_80331594(void *);
extern int fn_80332698(void *);
extern int fn_80331F6C(void *, int);
extern void fn_800873A0(void *, void *, int *);
extern unsigned int fn_80332054(void *);
}
#pragma cplusplus on
extern "C" int fn_8007E320(char *self, void *list, char *entry)
{
    char buf[0x20];
    int v;
    int i;
    int x[2];

    fn_80086348(buf);
    *(int *)buf = *(int *)(entry + 0xc);
    v = fn_8007C188(self);
    *(int *)(buf + 4) = v;
    if (fn_803323DC(list)) {
        for (i = 0; i < fn_80331390(list); i++) {
            x[0] = fn_803312A4(list, i);
            x[1] = x[0];
            fn_8007F79C(self, x, (int *)buf);
        }
    }
    v = fn_8007C188(self);
    fn_80087C28(self + 0xf8, *(int *)(entry + 0xc), &v, *(int *)(entry + 0x2c));
    if (fn_80332580(list)) {
        for (i = 0; i < fn_80331B68(list); i++) {
            x[0] = fn_80331A80(list, i);
            x[1] = x[0];
            fn_8007FA84(self, x, (int *)buf);
        }
    }
    v = fn_8007C188(self);
    fn_80087EA0(self + 0x118, *(int *)(entry + 0xc), &v, *(int *)(entry + 0x2c));
    if (fn_8033260C(list)) {
        for (i = 0; i < fn_80331E54(list); i++) {
            x[0] = fn_80331D68(list, i);
            x[1] = x[0];
            fn_8007FABC(self, x, (int *)buf);
        }
    }
    if (fn_803324F4(list)) {
        for (i = 0; i < fn_80331880(list); i++) {
            x[0] = fn_80331794(list, i);
            x[1] = x[0];
            fn_80086DB4(self + 0xc8, x, (int *)buf);
        }
    }
    if (fn_80332468(list)) {
        for (i = 0; i < fn_80331594(list); i++) {
            x[0] = fn_803314A8(list, i);
            x[1] = x[0];
            fn_800870AC(self + 0xd8, x, (int *)buf);
        }
    }
    if (fn_80332698(list)) {
        for (i = 0; i < fn_80332054(list); i++) {
            x[0] = fn_80331F6C(list, i);
            x[1] = x[0];
            fn_800873A0(self + 0xe8, x, (int *)buf);
        }
    }
    return 1;
}
