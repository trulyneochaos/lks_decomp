// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_802CC0A0(void);
extern char *fn_801A3454(int);
extern int fn_802DA748(void *);
extern int fn_8029F028(void *);
extern void *fn_802DA770(void *, unsigned int);
extern void fn_802DA750(void *, void *);
extern void fn_802DA760(void *, void *);
extern int fn_8033C150(void *, void *);
extern void fn_8033B6F4(void *);
extern unsigned long fn_8005FE94(void);
extern void *fn_801917E0(void *, int);
extern void fn_8033C2B0(void *, char *, int);
extern unsigned long fn_8019BAA0(void);
extern void *fn_8019B69C(void *, int);
extern int fn_802DA758(void *);
extern int fn_802DA769(void *);
extern int fn_802AB9AC(void *, void *);
extern char lbl_8048E960[];
void fn_8033CB48(char *self)
{
    int j;
    int *src;
    int cnt[0x12];
    int *dst;
    int n;
    int i;
    int m;
    void *o;
    char *q;
    char *tbl;

    *(int *)(self + 0x80) = 0x58;
    *(int *)(self + 0x7c) = 0x58;
    src = (int *)lbl_8048E960 - 1;
    dst = &cnt[0] - 1;
    for (j = 0; j < 0xb; j++) {
        *++dst = *++src;
        *++dst = *++src;
    }
    *++dst = *++src;
    fn_802CC0A0();
    tbl = fn_801A3454((int)self);
    n = fn_802DA748(self);
    *(int *)(self + 0x94) = 0;
    *(int *)(self + 0x98) = 6;
    for (i = 0; (unsigned int)i < (unsigned int)n; i++) {
        o = fn_802DA770(tbl, i);
        if (*(int *)((char *)o + 0x10) == 0) {
            if (fn_8033C150(self, o) != 0) {
                fn_8033B6F4(self + *(int *)(self + 0x94) * 0x4a4 + 0x9c);
                *(int *)(self + *(int *)(self + 0x94) * 0x4a4 + 0x4ac) = i + 0x226;
                q = (char *)fn_8005FE94();
                if (fn_801917E0(q, *(int *)(self + *(int *)(self + 0x94) * 0x4a4 + 0x4ac)) != 0)
                    *(char *)(self + *(int *)(self + 0x94) * 0x4a4 + 0x4a8) = 0;
                else
                    *(char *)(self + *(int *)(self + 0x94) * 0x4a4 + 0x4a8) = 1;
                fn_802DA750(o, self + *(int *)(self + 0x94) * 0x4a4 + 0xa0);
                fn_802DA760(o, self + *(int *)(self + 0x94) * 0x4a4 + 0xa4);
                m = *(int *)(self + 0x94);
                *(int *)(self + m * 0x4a4 + 0x9c) = cnt[i];
                fn_8033C2B0(self, (char *)&cnt[i], *(int *)(self + 0x94));
                *(int *)(self + 0x94) = *(int *)(self + 0x94) + 1;
            }
        }
    }
    *(void **)(self + 0x5424) = fn_8019B69C((void *)fn_8019BAA0(), 0x20f);
}
