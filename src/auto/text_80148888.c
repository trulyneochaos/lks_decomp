// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x24];
    int unk24;
    void *unk28;
    int unk2c;
    int unk30;
} Obj;

extern void fn_800D63E0(int);
extern void fn_801486DC(void *);
extern void *fn_8010EB68(void);
extern void fn_8010F52C(void *, void *);
extern int fn_800651A8(void);
extern int fn_8014CF6C(int);
extern void fn_800FFF2C(int, int);
extern void *fn_800AEE70(void);
extern int fn_8014CF84(int);
extern int fn_800B4290(void *, int);
extern void fn_80149350(void *);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80148888(Obj *self)
{
    int v;
    int flag;
    void *p;
    void *q;
    int r;

    p = *(void **)((char *)self + 0x28);
    if (p != 0) {
        r = (*(int (**)(void))(*(int *)p + 0x10))();
        fn_800D63E0((short)r);
    }
    fn_801486DC(self);
    fn_8010F52C(fn_8010EB68(), (char *)self + 0x308);
    v = self->unk2c;
    flag = 1;
    if (v != 0) {
        if (fn_800651A8() != 0) {
            q = (void *)fn_800651A8();
            r = fn_8014CF6C(v);
            fn_800FFF2C((int)q + 4, (short)r);
        }
        p = fn_800AEE70();
        if (fn_800B4290(p, fn_8014CF84(v)) != 0) {
            flag = 0;
        }
    }
    if (self->unk30 != 0) {
        *(short *)(self->unk30 + 0x406) = -1;
    }
    if (flag) {
        fn_80149350(self);
    }
}
