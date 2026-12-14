// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct Object801B0350 {
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10(int);
};
extern "C" {
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_80471391[];
char *strcpy(char *, const char *);
void OSReport(const char *, ...);
char *fn_8018FCD0(void);
void fn_80190158(char *, int, int, int, int);
int fn_80190268(char *, char *);
char *fn_80169180(void);
void fn_802365C0(char *);
char *fn_8005FE94(int);
void fn_80181F60(char *, int);
void fn_8021E218(int);
void *fn_8021E27C(void);
void *fn_801C7C0C(void);
void *fn_801C4070(void *, int);
void fn_8021E2C4(void *, char *, void *);
int fn_8021E748(const char *);
void fn_8021E5D8(void *, int, int);
int fn_801B0350(const char *, int, int, int, int, int);
}
int fn_801B0350(const char *name, int a, int b, int c, int d, int mode)
{
    char buf[136];
    char *ctx = fn_8018FCD0();
    char *p;
    void *manager;
    void *obj;
    int index;

    fn_80190158(ctx, a, b, c, d);
    strcpy(buf, name);
    if (!fn_80190268(ctx, buf)) {
        OSReport(lbl_80471391);
        return 0;
    }
    p = fn_80169180();
    if (p && (p += 0x38f0))
        fn_802365C0(p);
    fn_80181F60(fn_8005FE94(0) + 0x32030, 11);
    fn_8021E218(mode);
    manager = fn_8021E27C();
    ctx = fn_8018FCD0();
    fn_8021E2C4(manager, ctx + 16, fn_801C4070(fn_801C7C0C(), 4));
    obj = fn_801C4070(fn_801C7C0C(), 4);
    (*(void (***)(void *, int))obj)[4](obj, 1);
    index = fn_8021E748(name);
    if (index >= 0)
        fn_8021E5D8(manager, index, 3);
    OSReport(lbl_80471391 + 26, index);
    return 1;
}
