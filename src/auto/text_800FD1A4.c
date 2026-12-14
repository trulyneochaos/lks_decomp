// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800A224C(char *p);
extern unsigned long fn_800651A8(void);
extern int fn_800FF068(char *a, void *b, void *c);
extern int fn_800FF34C(char *a, void *b);
extern char *strcpy(char *d, const char *s);
extern void fn_8008CE08(void *p);
extern void fn_8008CE54(void *p, const char *s);
extern void dtor_80066008(void *p, int f);
extern void OSReport(const char *fmt, ...);
#pragma use_lmw_stmw on
void fn_800FD1A4(char *self)
{
    char buf[0x100];
    char *p;
    void *q;
    char z;

    fn_8008CE08(buf + 0x80);
    p = (char *)fn_800A224C(self);
    (*(void (**)(char *, char *))(*(char **)(buf + 0x80) + 0x14))(buf + 0x80, p);
    strcpy(buf, self + 0x1c);
    z = 0;
    *(unsigned char *)(buf + 0x17) = z;
    fn_8008CE54(buf + 0x80, buf);
    q = *(void **)(self + 0x90);
    fn_800FF068((char *)fn_800651A8() + 4, q, buf + 0x80);
    *(int *)(self + 0x80) = 4;
    if (*(int *)(self + 0xa0) != 0) {
        fn_800FF34C((char *)fn_800651A8() + 4, *(void **)(self + 0xa0));
        *(int *)(self + 0xa0) = 0;
    }
    dtor_80066008(buf + 0x80, -1);
}
