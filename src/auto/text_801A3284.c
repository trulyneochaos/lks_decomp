// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_802CC0A0(void);
extern char *fn_801A3454(char *);
extern void *fn_802DA748(void *);
extern void *fn_802DA770(void *, unsigned int);
extern void fn_802DA750(void *, void *);
extern void fn_802DA760(void *, void *);
extern int fn_8033C150(void *, void *);
extern int fn_802852D0(void);
extern void fn_8033B6F4(void *);
extern unsigned long fn_8005FE94(void);
extern void *fn_801917E0(void *, int);
extern void fn_8033C2B0(void *, char *, int);
extern int fn_8029F028(void *);
extern unsigned long fn_8019BAA0(void);
extern void *fn_8019B69C(void *, int);
extern int lbl_80470950[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801A3284(char *self)
{
    int tbl[8];
    char *p;
    int i;
    char *w;
    int idx;
    void *q;
    int n;
    int *src;
    int j;
    char *o;

    *(int *)(self + 0x80) = 0x56;
    *(int *)(self + 0x7c) = 0x56;
    *(int *)(self + 0x94) = 0x8;
    src = lbl_80470950 - 1;
    for (j = 0; j < 8; j++) {
        tbl[j] = src[1];
        tbl[j + 1] = src[2];
        src += 2;
    }
    fn_802CC0A0();
    p = fn_801A3454(self);
    n = (int)fn_802DA748(self);
    *(int *)(self + 0x94) = 0;
    *(int *)(self + 0x98) = 0x8;
    for (i = 0; i < fn_8029F028(self + *(int *)(self + 4)); i++) {
        o = (char *)fn_802DA770(p, i);
        if (*(unsigned int *)(o + 0x10) == 1U) {
            if (fn_8033C150(self, o) != 0) {
                idx = *(int *)(self + 0x94);
                w = self + idx * 0x4a4 + 0x9c;
                fn_8033B6F4(w);
                *(int *)(w + 0x410) = i + 0x23a;
                q = (void *)fn_8005FE94();
                if (fn_801917E0(q, *(int *)(w + 0x410)) != 0)
                    *(char *)(self + idx * 0x4a4 + 0x4a8) = 0;
                else
                    *(char *)(self + idx * 0x4a4 + 0x4a8) = 1;
                fn_802DA750(o, w + 4);
                fn_802DA760(o, w + 8);
                fn_8033C2B0(self, (char *)tbl[i], idx);
                *(int *)(self + 0x94) = idx + 1;
            }
        }
    }
    *(void **)(self + 0x5424) = fn_8019B69C((void *)fn_8019BAA0(), 0x210);
}
