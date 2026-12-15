// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct Object8022FD68;

struct Object8022FD68 {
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
    virtual void unk4C();
    virtual void unk50();
};

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804D8578[];
extern int fn_80079CF8(char *, int, int);
extern char *fn_8018FCD0(void);
extern char *fn_8021E27C(void);
extern int fn_80190480(char *);
extern int fn_80190494(char *);
extern void fn_801903BC(char *);
extern void fn_8019038C(char *, int);
extern void fn_801903A4(char *, int);
extern void fn_8021E300(char *);
extern int fn_801904A8(char *);
extern int fn_8019050C(char *);
extern void fn_80190444(char *);
extern void fn_8019DF58(void);
extern void fn_8021E6E0(char *);
extern char *fn_801C7C0C(void);
extern void *fn_801C4070(char *, int);
extern char *fn_80059AB4(void);
extern char *fn_802158C0(char *);
extern void fn_80065010(void *, int, int);
extern int fn_801904BC(char *);
extern int fn_801904D0(char *);
int fn_8022FD68(char *self)
{
    int flag;
    char *obj;
    char *mgr;

    fn_80079CF8(lbl_804D8578, 0, 4);
    flag = fn_80079CF8(lbl_804D8578, 0, 5);
    obj = fn_8018FCD0();
    mgr = fn_8021E27C();
    if (fn_80190480(obj)) {
        if (fn_80190494(obj)) {
            fn_801903BC(obj);
            fn_8019038C(obj, 0xf);
            if (mgr != 0)
                fn_8021E300(mgr);
        } else if (fn_801904A8(obj)) {
            if (flag != 0 && fn_8019050C(obj)) {
                fn_80190444(obj);
                fn_8019DF58();
                if (mgr != 0)
                    fn_8021E6E0(mgr);
                fn_801C7C0C();
                ((Object8022FD68 *)fn_801C4070(fn_801C7C0C(), 4))->unk3C();
                fn_80059AB4();
                fn_80065010(fn_802158C0(fn_80059AB4()), 0xf, -1);
                *(int *)(self + 0x16c4) = 6;
                fn_801903A4(obj, 0xf);
                return 1;
            }
            if (mgr != 0)
                fn_8021E300(mgr);
        } else if (!fn_801904BC(obj) && fn_801904D0(obj)) {
            fn_80190444(obj);
            if (mgr != 0)
                fn_8021E6E0(mgr);
            ((Object8022FD68 *)fn_801C4070(fn_801C7C0C(), 4))->unk3C();
            *(int *)(self + 0x16c4) = 5;
            fn_801903A4(obj, 0xf);
            return 1;
        }
    }
    return 0;
}
