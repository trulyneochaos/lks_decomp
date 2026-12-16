// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct E8007E320 { int v0; int v1; };
extern "C" {
extern void fn_80086348(void *);
extern int fn_8007C188(void *);
extern int fn_803323DC(void *);
extern int fn_803312A4(void *, int);
extern void fn_8007F79C(void *, E8007E320 *, E8007E320 *, int);
extern unsigned int fn_80331390(void *);
extern void fn_80087C28(char *, E8007E320 *, int *, int);
extern int fn_80332580(void *);
extern int fn_80331A80(void *, int);
extern void fn_8007FA84(void *, E8007E320 *, E8007E320 *, int);
extern unsigned int fn_80331B68(void *);
extern void fn_80087EA0(char *, E8007E320 *, int *, int);
extern int fn_8033260C(void *);
extern int fn_80331D68(void *, int);
extern void fn_8007FABC(void *, E8007E320 *, E8007E320 *, int);
extern unsigned int fn_80331E54(void *);
extern int fn_803324F4(void *);
extern int fn_80331794(void *, int);
extern void fn_80086DB4(void *, E8007E320 *, E8007E320 *, int);
extern unsigned int fn_80331880(void *);
extern int fn_80332468(void *);
extern int fn_803314A8(void *, int);
extern void fn_800870AC(void *, E8007E320 *, E8007E320 *, int);
extern unsigned int fn_80331594(void *);
extern int fn_80332698(void *);
extern int fn_80331F6C(void *, int);
extern void fn_800873A0(void *, E8007E320 *, E8007E320 *, int);
extern unsigned int fn_80332054(void *);
}
#pragma use_lmw_stmw on
int fn_8007E320(char *self, void *list, char *entry)
{
    E8007E320 buf[3];
    int v;
    int i;

    fn_80086348(buf);
    buf[0].v0 = *(int *)(entry + 0xc);
    v = fn_8007C188(self);
    buf[0].v1 = v;
    if (fn_803323DC(list)) {
        for (i = 0; i < fn_80331390(list); i++) {
            E8007E320 t;
            E8007E320 p;
            t.v0 = fn_803312A4(list, i);
            p.v0 = t.v0;
            fn_8007F79C(self, buf, &p, i);
        }
    }
    v = fn_8007C188(self);
    fn_80087C28(self + 0xf8, buf, &v, *(int *)(entry + 0x2c));
    if (fn_80332580(list)) {
        for (i = 0; i < fn_80331B68(list); i++) {
            E8007E320 t;
            E8007E320 p;
            t.v0 = fn_80331A80(list, i);
            p.v0 = t.v0;
            fn_8007FA84(self, buf, &p, i);
        }
    }
    v = fn_8007C188(self);
    fn_80087EA0(self + 0x118, buf, &v, *(int *)(entry + 0x2c));
    if (fn_8033260C(list)) {
        for (i = 0; i < fn_80331E54(list); i++) {
            E8007E320 t;
            E8007E320 p;
            t.v0 = fn_80331D68(list, i);
            p.v0 = t.v0;
            fn_8007FABC(self, buf, &p, i);
        }
    }
    if (fn_803324F4(list)) {
        for (i = 0; i < fn_80331880(list); i++) {
            E8007E320 t;
            E8007E320 p;
            t.v0 = fn_80331794(list, i);
            p.v0 = t.v0;
            fn_80086DB4(self + 0xc8, &p, buf, i);
        }
    }
    if (fn_80332468(list)) {
        for (i = 0; i < fn_80331594(list); i++) {
            E8007E320 t;
            E8007E320 p;
            t.v0 = fn_803314A8(list, i);
            p.v0 = t.v0;
            fn_800870AC(self + 0xd8, &p, buf, i);
        }
    }
    if (fn_80332698(list)) {
        for (i = 0; i < fn_80332054(list); i++) {
            E8007E320 t;
            E8007E320 p;
            t.v0 = fn_80331F6C(list, i);
            p.v0 = t.v0;
            fn_800873A0(self + 0xe8, &p, buf, i);
        }
    }
    return 1;
}
