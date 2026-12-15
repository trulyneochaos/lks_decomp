// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
extern int fn_8006EE14(char *);
extern char lbl_804D6FBC[];
extern void *fn_800AE170(void);
extern int fn_8019FAAC(void);
extern void *fn_8019BAA0(void);
extern void fn_8019DAB4(void *, int);
extern int fn_801A1134(void *);
extern void *fn_80059AB4(void);
extern void *fn_8019E5D0(void *);
extern void *fn_8008FB58(void *, int);
extern void *fn_8005FE94(int);
extern void *fn_801917E0(void *, int);
extern int fn_8017FA20(void);
extern void fn_8017FE34(void *, int);
extern void fn_800C15D4(void *, int);
extern void fn_801A113C(void *, int);
extern void fn_800BFD48(void);

void fn_801A0F24(char *self)
{
    void *obj;
    int h;
    int r;

    if (fn_8006EE14(lbl_804D6FBC) == 0)
        return;
    fn_800AE170();
    if (fn_8019FAAC() != 0)
        return;
    h = (int)fn_8019BAA0();
    if (h == 0)
        return;
    fn_8019DAB4((void *)h, 0xb);
    obj = (void *)fn_801A1134((void *)fn_8019BAA0());
    {
        void *p = fn_80059AB4();
        obj = fn_8008FB58(fn_8019E5D0(p), (int)obj);
    }
    r = 0;
    if (*(int *)(self + 0x6184) == (int)fn_801917E0(fn_8005FE94(0), 0x384)) {
        goto skip;
    } else {
        if (*(int *)(self + 0x6188) == (int)fn_801917E0(fn_8005FE94(0), 0x385)) {
            if ((int)fn_801917E0(fn_8005FE94(0), 0x384) != 0) {
                if ((int)fn_801917E0(fn_8005FE94(0), 0x385) != 0) {
                    goto skip;
                }
            }
        }
        fn_8017FE34((void *)fn_8017FA20(), 0x842);
        r = 1;
    }
skip:
    if (r == 0 && *(int *)(self + 0x618c) != (int)fn_801917E0(fn_8005FE94(0), 0x386) &&
        !((int)fn_801917E0(fn_8005FE94(0), 0x386) != 0)) {
        fn_8017FE34((void *)fn_8017FA20(), 0x843);
        r = 1;
    }
    if (r == 0 && *(int *)(self + 0x6194) != (int)fn_801917E0(fn_8005FE94(0), 0x20e) &&
        (int)fn_801917E0(fn_8005FE94(0), 0x20e) != 0) {
        fn_8017FE34((void *)fn_8017FA20(), 0x264c);
        r = 1;
    }
    if (r == 0 && *(int *)(self + 0x6190) != (int)fn_801917E0(fn_8005FE94(0), 0x20f) &&
        (int)fn_801917E0(fn_8005FE94(0), 0x20f) != 0) {
        r = 1;
    }
    if (r == 0)
        return;
    if (obj != 0) {
        fn_800C15D4(obj, 0);
        fn_801A113C(obj, 1);
    }
    fn_800BFD48();
    fn_8019DAB4((void *)h, 9);
}
