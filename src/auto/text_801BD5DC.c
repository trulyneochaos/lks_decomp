// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80471B9D[];
extern void *lbl_80555E84;
extern void OSReport(const char *, ...);
extern int sprintf(char *, const char *, ...);
extern void *memcpy(void *, const void *, unsigned long);
extern void *fn_801BD1A4(char *);
extern void fn_801BD94C(char *, void *);
extern int fn_801BF518(char *);
extern int fn_801BF288(void *, void *, int);
extern int fn_801BE1C8(char *);
extern int fn_801BE948(void *, int);
extern int fn_801BF028(char *, void *, void *, int, int, int);
extern char lbl_80555EA8[];
extern void *__alloca(unsigned int);
void fn_801BD5DC_init(void *p, unsigned long n);
int (*(fn_801BD5DC_look)(int n))(void *, unsigned long)
{
    (void)n;
    return (int (*)(void *, unsigned long))fn_801BD5DC_init;
}
void fn_801BD5DC(char *self, char *out)
{
    char *buf = (char *)fn_801BD5DC_look(0x1c0);
    char *b = (char *)fn_801BD5DC_look(0x640 + ((0x1f - ((unsigned int)fn_801BD5DC_look(0x640) & 0x1f)) & 0x1f));
    int r = 0;
    int res;
    int i;

    fn_801BF518(self);
    switch (*(int *)(self + 0x800)) {
    case 0:
        if (fn_801BF288(self, lbl_80555E84, 0x1a0) != 0) {
            if (fn_801BE1C8(self) != 0) r = 1;
        }
        break;
    case 1:
        if (fn_801BE948(lbl_80555E84, 0x1a0) != 0) r = 1;
        break;
    }
    if (r == 0) goto fail;
    OSReport(lbl_80471B9D + 0xcf, 0x18c, b, 0x48);
    switch (*(int *)(self + 0x800)) {
    case 0:
        res = fn_801BF028(self, lbl_80555E84, b, 0x1a0, 0, 1);
        break;
    case 1:
        res = ((int (*)(char *, void *, void *, int, int, int))((void **)*(void **)self)[4])(self, lbl_80555E84, b, 0x1a0, 0, 1);
        break;
    }
    fn_801BD1A4(buf + 0x4b4);
    memcpy(buf + 0x4b4, b, 0x18c);
    OSReport(lbl_80471B9D + 0x10f, ((signed char *)self)[0x7cb], ((signed char *)self)[0x7c8], ((signed char *)self)[0x7c9], ((signed char *)self)[0x7ca], ((signed char *)self)[0x7cc], ((signed char *)self)[0x7cd], ((signed char *)self)[0x7ce], ((signed char *)buf)[0x61c], ((signed char *)buf)[0x61d], ((signed char *)buf)[0x61e], ((signed char *)buf)[0x61f], 0);
    if (res == 0) {
        res = 1;
        for (i = 0; i < 4; i++) {
            if (((signed char *)buf)[0x61c + i] != ((signed char *)self)[0x7c8 + i]) {
                res = 2;
                break;
            }
        }
        if (res == 1) return;
    }
    fn_801BD94C(self + 0x660, fn_801BD1A4(buf + 0x328));
    OSReport(lbl_80471B9D + 0x13b, lbl_80555EA8);
    if (out != 0) {
        sprintf(out, lbl_80471B9D + 0x189, ((signed char *)self)[0x7cc], ((signed char *)self)[0x7cd], ((signed char *)self)[0x7c8], ((signed char *)self)[0x7c9], ((signed char *)self)[0x7ca], ((signed char *)self)[0x7cb]);
        OSReport(lbl_80471B9D + 0x10f, ((signed char *)self)[0x7cb], ((signed char *)self)[0x7c8], ((signed char *)self)[0x7c9], ((signed char *)self)[0x7ca], ((signed char *)self)[0x7cc], ((signed char *)self)[0x7cd], ((signed char *)self)[0x7ce], ((signed char *)buf)[0x61c], ((signed char *)buf)[0x61d], ((signed char *)buf)[0x61e], ((signed char *)buf)[0x61f], 0);
        return;
    }
    fn_801BD94C(self + 0x660, fn_801BD1A4(buf + 0x19c));
    OSReport(lbl_80471B9D + 0x1d8, lbl_80555EA8);
    return;
fail:
    fn_801BD94C(self + 0x660, fn_801BD1A4(buf + 0x19c));
    OSReport(lbl_80471B9D + 0x220, lbl_80555EA8);
}
