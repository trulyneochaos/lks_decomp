// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8055DB18[];
extern int fn_8029EF80(void *);
extern int fn_8029EF90(void *);
extern int fn_80166CB8(void *, char *);
extern int fn_80166BFC(void *, char *, int);
extern int fn_802D109C(void *, int);
extern int fn_802D139C(void *);
extern int fn_802D0D64(void *, int, int);
extern void *fn_8019BAA0(void);
extern void *fn_8019B69C(void *, int);
#pragma use_lmw_stmw on
void fn_8021D988(char *self)
{
    int obj;
    void *mgr;
    int ids[4];
    int i;

    if (fn_8029EF80(self) != 0)
        return;
    if (*(void **)(self + 0x78) == 0)
        return;
    obj = fn_80166CB8(*(void **)(self + 0x78), lbl_8055DB18);
    if (obj == 0)
        return;
    fn_802D109C(self, obj);
    fn_802D139C(self);
    fn_80166BFC(*(void **)(self + 0x78), lbl_8055DB18, 5);
    if (fn_8029EF90(self) == 0)
        return;
    mgr = fn_8019BAA0();
    ids[0] = (int)fn_8019B69C(mgr, 0x73);
    mgr = fn_8019BAA0();
    ids[1] = (int)fn_8019B69C(mgr, 0x74);
    mgr = fn_8019BAA0();
    ids[2] = (int)fn_8019B69C(mgr, 0x77);
    mgr = fn_8019BAA0();
    ids[3] = (int)fn_8019B69C(mgr, 0x76);
    for (i = 0; i < ARRAY_SIZE(ids); i++)
        *(int *)(self + 0x180 + i * 4) = ids[i];
    fn_802D0D64(self, obj, 0);
}
