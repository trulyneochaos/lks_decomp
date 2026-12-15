// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[4];
    int unk_4;
} Arg801447C4;

typedef struct {
    char pad[4];
    int *unk_4;
} Obj801447C4;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804A10A4[];
extern short lbl_8055AA38;
extern void fn_80144254(void *);
extern void fn_80150F90(void *, void *);
extern void fn_80150FE4(void *, void *);
extern void fn_80144C34(void *);
extern void fn_80144D28(void *);
extern void fn_80144DDC(void *);
extern void fn_80144ED8(void *);
extern void fn_80144F9C(void *, int);
extern void fn_801451AC(void *);
extern void fn_801452DC(void *);
extern void fn_80145414(void *);
extern void fn_801457F4(void *);
extern void fn_8014603C(void *);
extern void fn_801460F4(void *);
extern void fn_80146B08(void *);
extern void fn_80146B84(void *);
extern int fn_801336B4(void *, void *);
extern void fn_80144BEC(void *, short);
extern void fn_80147104(void *);
extern void fn_80147164(void *);
extern void fn_801471C4(void *);
extern void fn_80147224(void *);
extern void fn_801475A0(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801447C4(char *self, void *arg) {
    int v;
    fn_80144254(self);
    *(void **)(self + 0) = lbl_804A10A4;
    fn_80150F90(self + 0x1c, *(void **)(self + 0x10));
    fn_80150FE4(self + 0x1c, *(void **)(self + 0x10));
    *(short *)(self + 0xdc) = lbl_8055AA38;
    *(int *)(self + 0xd4) = 0;
    switch (*(int *)(*(char **)(self + 4))) {
    case 0xc9: fn_80144C34(self); break;
    case 0xca: fn_80144D28(self); break;
    case 0xcb: fn_80144DDC(self); break;
    case 0xcc: fn_80144ED8(self); break;
    case 0xcd: fn_80144F9C(self, (int)arg); break;
    case 0xce: fn_801451AC(self); break;
    case 0xcf: fn_801452DC(self); break;
    case 0xd0: fn_80145414(self); break;
    case 0xd1: fn_801457F4(self); break;
    case 0xd2: fn_8014603C(self); break;
    case 0xd3: fn_801460F4(self); break;
    case 0xd4: fn_80146B08(self); break;
    case 0xd5: fn_80146B84(self); break;
    case 0xd6:
        v = (int)arg;
        fn_80144BEC(self, (short)fn_801336B4(self, &v));
        fn_80144F9C(self, v);
        break;
    case 0xd7:
        v = (int)arg;
        fn_80144BEC(self, (short)fn_801336B4(self, &v));
        fn_80144D28(self);
        break;
    case 0xd8: fn_80147104(self); break;
    case 0xd9: fn_80147164(self); break;
    case 0xda: fn_801471C4(self); break;
    case 0xdb: fn_80147224(self); break;
    case 0xe2: fn_801475A0(self); break;
    }
}

