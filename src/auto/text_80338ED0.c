// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
extern int fn_80338BFC(void *self);
extern void fn_8033AA64(int *p, int *out, unsigned char *flag);
extern void fn_80338B00(void *self, int idx, int a, int b);
extern int fn_80338CC8(void *self);
extern void fn_8033AC64(int *p, int *out, unsigned char *flag);
extern int fn_80338D50(void *self, unsigned int idx);
extern void fn_8033AE7C(int *p, int *out, unsigned char *flag);
extern int fn_80338E1C(void *self, unsigned int idx);
extern void fn_8033AFEC(int *p, int *out, unsigned char *flag);
extern int fn_803389E4(void *self);
extern void fn_803392D8(int *p, int idx);
extern int fn_80339068(void *self);
extern int *fn_80339068p(void *self);
extern void *fn_80338A88(int *p);
extern void DCStoreRangeNoSync(void *p, unsigned int len);
extern char lbl_804AFC9F[], lbl_804AFC85[], lbl_804AFC4F[];
extern int lbl_80556D48;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80338ED0(void *self)
{
    int buf1[4];
    unsigned char flag;
    int v, i;
    int t;
    int *p;
    int count;

    t = fn_80338BFC(self);
    fn_8033AA64(&t, buf1, &flag);
    fn_80338B00(self, 9, buf1[0], flag);
    v = fn_80338CC8(self);
    /* test */
    if (v != 0) {
        fn_8033AC64(&v, buf1, &flag);
        fn_80338B00(self, 10, buf1[0], flag);
    }
    for (i = 0; i < 2; i++) {
        v = fn_80338D50(self, i);
        if (v != 0) {
            fn_8033AE7C(&v, buf1, &flag);
            fn_80338B00(self, i + 11, buf1[0], flag);
        }
    }
    for (i = 0; i < 8; i++) {
        v = fn_80338E1C(self, i);
        if (v != 0) {
            fn_8033AFEC(&v, buf1, &flag);
            fn_80338B00(self, i + 13, buf1[0], flag);
        }
    }
    t = fn_803389E4(self);
    fn_803392D8(&t, 0);
    p = (int *)fn_80339068(self);
    if (p == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFC9F, 0x151, lbl_804AFC85, lbl_804AFC4F, &lbl_80556D48);
    count = *p;
    t = fn_80339068(self);
    DCStoreRangeNoSync(fn_80338A88(&t), count);
}
