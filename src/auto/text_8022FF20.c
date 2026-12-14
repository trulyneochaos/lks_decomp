
#pragma cplusplus on
struct Object8022FF20 {
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10(int);
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C();
    virtual void unk20();
    virtual void unk24();
    virtual void unk28();
    virtual void unk2C();
    virtual void unk30();
    virtual void unk34();
    virtual void unk38();
    virtual void unk3C();
    virtual void unk40();
    virtual void unk44();
    virtual void unk48();
};
extern "C" {
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_804D8578[];
char *fn_801C7C0C(void);
void *fn_801C4070(char *, int);
int fn_80191284(char *);
int fn_80079CF8(char *, int, int);
char *fn_8018FCD0(void);
void fn_80190158(char *, int, int, int, int);
int fn_80190268(char *, char *);
void *fn_8021E27C(void);
void fn_8021E2C4(void *, char *, void *);
int fn_8021E748(int);
void fn_8021E5D8(void *, int, int);
char *fn_80230084(void);
}

extern "C" int fn_8022FF20(char *self)
{
    char *ctx;
    char *obj;
    char *mgr;
    int index;

    obj = (char *)fn_801C4070(fn_801C7C0C(), 4);
    ((Object8022FF20 *)obj)->unk14();
    ctx = fn_8018FCD0();
    index = fn_80191284(self + 0x18);
    if (*(signed char *)(*(int *)(self + index * 0x1c + 0xf4)) == 0)
        goto done;
    if (*(int *)(obj + 0xa0) > 1)
        goto done;
    if (!fn_80079CF8(lbl_804D8578, 0, 4))
        goto done;
    ((Object8022FF20 *)obj)->unk44();
    *(int *)(self + 0x16c4) = 3;
    fn_80190158(fn_8018FCD0(), *(int *)(self + 0xa0), *(int *)(self + 0xa4),
                *(int *)(self + 0xa8), *(int *)(self + 0xac));
    fn_80190268(fn_8018FCD0(), *(char **)(self + fn_80191284(self + 0x18) * 0x1c + 0xec));
    mgr = (char *)fn_8021E27C();
    ctx = fn_8018FCD0();
    fn_8021E2C4(mgr, ctx + 0x10, fn_801C4070(fn_801C7C0C(), 4));
done:
    ((Object8022FF20 *)fn_801C4070(fn_801C7C0C(), 4))->unk10(1);
    index = fn_8021E748((int)(self + fn_80191284(self + 0x18) * 0x1c + 0xec));
    if (index >= 0)
        fn_8021E5D8(mgr, index, 3);
    return index;
}
