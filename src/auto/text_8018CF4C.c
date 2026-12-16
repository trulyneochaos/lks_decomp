// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#include <string.h>

extern void *fn_8018D674(int);
extern void *fn_80182810(void);
extern void fn_80182B9C(void *);
extern void *fn_8017FA20(void);
extern int fn_80180A94(void *);
extern int fn_8018DAC0(void *, int, int *, int *);
extern void *fn_800733DC(int, void *);
extern void fn_80182098(void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void fn_80182BBC(void *, void *, void *, void *, int);
extern void fn_80182F84(void *, void *, void *);
extern int fn_80182884(void *, void *, short);
extern char *fn_8018DC88(void *, int);
extern void *fn_80207C74(void);
extern void *fn_802091E8(void *);
extern void fn_801830C8(void *, void *, void *, short);
extern void fn_8018278C(void *, short, void *);
extern void fn_8018DDF4(void *, int);
extern void fn_801825CC(void *);
extern void fn_801703C8(void *, int);
extern unsigned char lbl_804DE988[];
extern int lbl_80557888[2];
extern int lbl_80557890[2];
extern void fn_80182560(void *, int, int);
typedef struct {
    int a;
    int b;
    char buf[0x38];
    int cnt;
    short r;
    short pad;
    int i;
    char *s;
    void *h;
    void *mgr;
    void *desc;
} Work;
int fn_8018CF4C(char *self, int mode)
{
    int a, b;
    char buf[0x38];
    int cnt;
    short r;
    int i;
    char *s;
    void *h;
    void *mgr;
    void *desc;
    int j;
    void *e;
    unsigned char *p;

    if (mode != 1)
        return 0;
    a = 0;
    b = 0;
    h = fn_8018D674(0);
    mgr = (void *)fn_80182810();
    fn_80182B9C(buf);
    cnt = fn_80180A94(fn_8017FA20());
    for (i = 0; i < 4; i++) {
        p = lbl_804DE988 + lbl_80557890[1] * 4;
        p += i;
        if (p[0x20] != 0) {
            if (!fn_8018DAC0(h, 1, &a, &b))
                return 0;
            if (i == 0) {
                desc = fn_800733DC(0x338, (void *)cnt);
                if (desc != 0)
                    fn_80182098(desc);
                else
                    fn_8007347C(desc, (void *)cnt);
                fn_803C7660(0, 0, 0);
                fn_80182BBC(buf, desc, (void *)cnt, self, 0);
                fn_80182F84(buf, desc, (void *)cnt);
                r = -1;
                fn_80182884(mgr, desc, r);
            }
            s = fn_8018DC88(h, 1);
            strcpy(buf, strrchr(s, '/') + 1);
            *strrchr(buf, '.') = 0;
            {
                void *tbl = fn_80207C74();
                for (j = 0; j < (int)*(unsigned int *)((char *)tbl + 4); j++) {
                    e = (char *)*(void **)((char *)tbl + 8) + j * 0x28;
                    if (strcmp(buf, (char *)fn_802091E8(e)) == 0) {
                        fn_801830C8(buf, desc, (void *)cnt, *(short *)((char *)e + 0x24));
                        break;
                    }
                }
            }
            if (i > 0) {
                void *d2 = fn_800733DC(0x24c, (void *)cnt);
                if (d2 != 0)
                    fn_80182098(d2);
                else
                    fn_8007347C(d2, (void *)cnt);
                fn_803C7660(0, 0, 0);
                fn_80182BBC(buf, d2, (void *)cnt, self, 0);
                fn_8018278C(desc, (short)(i - 1), d2);
            }
            fn_8018DDF4(h, 1);
        }
        lbl_80557890[1]++;
        if (lbl_80557890[1] == lbl_80557888[1]) {
            lbl_80557890[1] = 0;
            lbl_80557888[1] = 0;
        }
    }
    if (desc != 0) {
        fn_801825CC(desc);
    } else {
        return 0;
    }
    fn_801703C8(self, r);
    return 1;
}
#pragma use_lmw_stmw on
#include <string.h>
