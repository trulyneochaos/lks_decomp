// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern void fn_800AEE70(void);
extern void fn_800B2EA8(void);
extern void* lbl_80557568;
extern void fn_800522CC(void*);
extern float lbl_8055B0B0;
extern void     fn_80181100(void*, void*);
extern void fn_801804E8(void*, int);
extern void fn_801808D0(void*);
extern void fn_800728C0(void*);
extern void* fn_80180A94(void*);
extern int fn_800728E4(void*, void*, int, int);
struct Vtbl {
    char pad[0xc];
    void* (*cb)(void*);
    char pad2[0x10];
};
struct Obj52 {
    char pad[0x20];
    struct Vtbl* vt;
};
extern void* fn_80059AB4(void);
extern void fn_8005BAA4(void*, int);
extern void fn_800B2D64(void);
extern void* fn_801C7C0C(void);
extern void fn_801C80F8(void*, int);
extern void fn_801B4544(void);
extern void fn_801B6270(void);
extern void fn_800DD0B4(int);
extern void fn_800DC030(void);
extern void fn_801CBBC4(void);
extern void fn_801CC388(void);
extern void fn_80242FC4(void);
extern void fn_80244500(void);
extern void fn_8022928C(void*);
extern void fn_8017FDF0(void*);
extern void fn_80180BA0(void*);
extern void* fn_8011(void);
extern void* fn_80169180(void);
extern void* fn_80169B44(void);
extern void fn_80169964(void*, int);
extern void fn_802C162C(void*, int);
extern void fn_802C1504(void*);
extern void fn_80180148(void*, void*, int);
void fn_8017FE34(char* self, char* arg2)
{
    float fv[3];
    void* r;
    void* v31;
    void* v31b;

    fn_800AEE70();
    fn_800B2EA8();
    fn_800522CC(lbl_80557568);
    fv[0] = lbl_8055B0B0;
    fv[1] = lbl_8055B0B0;
    fv[2] = lbl_8055B0B0;
    fn_80181100(self, fv);
    fn_801804E8(self, 1);
    self[0x38c] = 0;
    fn_801808D0(self);
    fn_800728C0(self + 0x9c);
    r = fn_80180A94(self);
    fn_800728E4(self + 0x9c, ((void*(*)(void*))*(void**)((char*)*(void**)((char*)r + 0x20) + 0xc))(r), 0x2ffff, 1);
    v31 = fn_80059AB4();
    fn_8005BAA4(v31, 1);
    *(unsigned*)((char*)v31 + 0x84) |= 0x20000;
    fn_800AEE70();
    fn_800B2D64();
    *(unsigned*)((char*)v31 + 0x84) |= 0x1000000;
    v31b = fn_801C7C0C();
    fn_801C80F8(v31b, 5);
    fn_801C80F8(v31b, 6);
    fn_801B4544();
    fn_801B6270();
    fn_800DD0B4(1);
    fn_800DC030();
    fn_801CBBC4();
    fn_801CC388();
    fn_80242FC4();
    fn_80244500();
    fn_8022928C(self + 0x260);
    fn_8017FDF0(self);
    fn_80180BA0(self);
    v31 = fn_80169180();
    v31b = fn_80169B44();
    *(void**)(self + 0x38) = v31b;
    fn_80169964(v31, (int)v31b | 0x40);
    if ((char*)v31 + 0x56a8 != 0) {
        fn_802C162C((char*)v31 + 0x56a8, 0);
        fn_802C1504((char*)v31 + 0x56a8);
    }
    self[0x3c] = -1;
    self[0x3f0] = 0;
    fn_80180148(self, arg2, 0);
}
