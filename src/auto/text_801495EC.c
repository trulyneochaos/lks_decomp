// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern short lbl_8055AA38;
extern char lbl_80467727[];
extern void fn_80148DBC(void *);
extern void fn_80148D08(void *, int);
extern void fn_8014943C(void *, int, int, int);
extern void fn_80148E04(void *);
extern void fn_801498A4(void *, int);
extern void fn_80148888(void *);
extern int fn_80149954(void *, int);
extern void fn_80150BDC(void *, int, float);
extern void fn_80150D10(void *);

typedef struct {
    unsigned int unk0;
    short unk4;
    short unk6;
    short unk8;
    short unka;
    char *unkc;
    char *unk10;
    char *unk14;
} Event801495EC;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801495EC(char *self, Event801495EC *ev)
{
    unsigned int kind = ev->unk0;
    short arg = ev->unk6;
    int b24;
    int b20;
    int f44;

    switch (kind) {
    case 3:
    case 4:
        b24 = (unsigned char)*(unsigned int *)(self + 0x24) & 1;
        b20 = (*(unsigned int *)(self + 0x20) >> 2) & 1;
        f44 = *(int *)(self + 0x44);
        if (kind == 4)
            b20 = 1;
        if (f44 == 0 && b24 == 0 && b20 != 0) {
            *(int *)(self + 0x44) = 2;
            *(unsigned int *)(self + 0x24) |= 2;
            fn_80148DBC(self);
            fn_80148D08(self, 0);
            *(short *)(self + 0x38) = arg;
            fn_8014943C(self, 8, arg, 0);
        } else if (f44 == 0 && b24 == 0 && b20 != 0) {
            fn_8014943C(self, 7, arg, 0);
        } else {
            *(int *)(self + 0x44) = 0;
            *(short *)(self + 0x38) = lbl_8055AA38;
            *(unsigned int *)(self + 0x24) &= ~1;
            fn_80148E04(self);
        }
        break;
    case 5:
        if (*(int *)(self + 0x44) == 1 && *(short *)(self + 0x38) == arg) {
            fn_801498A4(self, arg);
            fn_80148888(self);
        }
        break;
    case 6:
        if (fn_80149954(self, arg)) {
            *(int *)(self + 0x44) = 1;
        }
        break;
    case 9:
        *(unsigned int *)(self + 0x20) |= 3;
        break;
    case 10:
        (*(void (**)(void *, char *, int))(**(char ***)(self + 0x28) + 0x7c))(
            *(void **)(self + 0x28), lbl_80467727 + 0x16, 0x11);
        *(unsigned int *)(self + 0x20) &= ~3;
        break;
    case 7:
    case 8:
        break;
    case 11:
    case 12:
        fn_80150BDC(self + 0x5c, *(short *)ev->unkc, *(float *)(ev->unkc + 4));
        *(unsigned int *)(self + 0x24) |= 2;
        break;
    case 13:
    case 14:
        fn_80150D10(self + 0x5c);
        fn_80148888(self);
        break;
    }
}
