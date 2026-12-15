// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80106DE8(void *);
extern int fn_80106DE0(void *);
extern void *fn_800FB240(void *);
extern int fn_8005FE94(int);
extern char fn_80181F7C(char *, int);
extern int fn_80181F60(void *, int);
extern void fn_800FB748(void *, const char *, int);
extern void fn_800FBE10(char *, const char *, int);
extern void fn_800A371C(void *, const char *, int);
extern char lbl_804658E4[];
extern int lbl_8049C320[];
extern int lbl_8049C300[];
static inline void fn_801043D8_call(void *f, int a, int b)
{
    (*(void (**)(void *, int, int))(*(char **)f + 0x20))(f, a, b);
}
#pragma use_lmw_stmw on
void fn_801043D8(char *self)
{
    char *p;
    char *m;
    char c;
    int i;
    int r;
    int ok;
    void *q;

    if (fn_80106DE8(self + 0xc) == 0)
        return;
    fn_80106DE8(self + 0xc);
    if (fn_80106DE0(self + 0xc) != 4)
        return;
    p = *(char **)(self + 0x90);
    if (p != 0 && fn_800FB240(p) != 0) {
        q = fn_800FB240(p);
        (*(void (**)(void *, int, int))(*(char **)q + 0x20))(q, 0x30001, 0);
    }
    m = (char *)fn_8005FE94(0) + 0x32030;
    c = fn_80181F7C(m, 2);
    r = -1;
    if (c == 4)
        r = 0;
    if (c == 5)
        r = 1;
    if (c >= 6)
        r = 2;
    for (i = 0; (unsigned int)i < 3u; i++) {
        if ((unsigned int)r == (unsigned int)i)
            fn_800FB748(p, (char *)lbl_8049C320[i], 1);
        else
            fn_800FB748(p, (char *)lbl_8049C320[i], 0);
    }
    ok = 1;
    for (i = 0; (unsigned int)i < 4u; i++) {
        if (fn_80181F60(m, lbl_8049C300[i]) == 0)
            ok = 0;
    }
    if (p != 0) {
        if (ok != 0) {
            fn_800FB748(p, lbl_804658E4 + 0xeb, 0);
            fn_800FB748(p, lbl_804658E4 + 0xf1, 1);
        } else {
            fn_800FB748(p, lbl_804658E4 + 0xeb, 1);
            fn_800FB748(p, lbl_804658E4 + 0xf1, 0);
        }
    }
    if (fn_80181F60(m, 0x801) != 0) {
        fn_800FBE10(self + 0x34c, lbl_804658E4 + 0xf7, 0);
        fn_800FBE10(self + 0x34c, lbl_804658E4 + 0x100, 0);
    }
    q = *(void **)(self + 0x9b0);
    if (q != 0)
        fn_800A371C(q, lbl_804658E4 + 0x109, 0);
}
