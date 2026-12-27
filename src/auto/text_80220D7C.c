// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[], lbl_8049D6C8[], *lbl_80555040;
extern void (*lbl_805575D8)(char *, char *);
extern char *lbl_805575DC;
typedef struct {
    const char *n[4];
} Names;
extern const Names lbl_80475E00;
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
void __dt__Q34nw4r3snd11SoundHandleFv(void);
void __destroy_arr(void *p, void (*f)(void), int a, int b);
void dtor_801B6E84(void *p, int f);
int fn_800AEE70(void);
void *fn_800B3E98(void *a, unsigned int b);
void fn_802C3EE0(void *buf);
void fn_802C52B4(void *buf, short a, char *name);
void fn_802C53A8(void *buf);
void fn_802C4BBC(void *buf, int flag);
int fn_80220D7C(char *self)
{
    int *p = (int *)self;
    char *name;
    char *self2;
    char buf[0x98];
    char buf2[0x50];
    int *obj;
    int v;
    int one = 1;
    int idx;

    idx = p[0];
    if (idx == 2) {
        name = (char *)p[1];
    } else {
        const char *names[4];
        const char *q = (const char *)&lbl_80475E00;
        names[0] = ((const char *const *)q)[0];
        names[1] = ((const char *const *)q)[1];
        names[2] = ((const char *const *)q)[2];
        names[3] = ((const char *const *)q)[3];
        sprintf(buf, lbl_8049D6D8, names[idx]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        name = 0;
    }
    idx = p[2];
    if (idx == 0) {
        self2 = (char *)p[3];
    } else {
        const char *names[4];
        const char *q = (const char *)&lbl_80475E00;
        names[0] = ((const char *const *)q)[0];
        names[1] = ((const char *const *)q)[1];
        names[2] = ((const char *const *)q)[2];
        names[3] = ((const char *const *)q)[3];
        sprintf(buf2, lbl_8049D6D8, names[idx]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        self2 = 0;
    }
    obj = (int *)fn_800B3E98((void *)fn_800AEE70(), (unsigned int)name);
    fn_802C3EE0(buf);
    v = (*(short (**)(void *))(*(int *)obj + 0x24))((void *)obj);
    fn_802C52B4(buf, (short)v, self2);
    fn_802C53A8(buf);
    fn_802C4BBC(buf, 3);
    __destroy_arr(buf + 0xfc, __dt__Q34nw4r3snd11SoundHandleFv, 4, 1);
    dtor_801B6E84(buf + 0x70, 0);
    return one;
}
