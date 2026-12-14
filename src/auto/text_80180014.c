// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk80180014 {
    char pad0[0xc];
    char *unkC;
    char pad10[0x38 - 0x10];
    char *unk38;
    char unk3C;
    char pad3D[3];
    int unk40;
    char pad44[0x160 - 0x44];
    unsigned char unk160;
    char pad161[0x3f0 - 0x161];
    unsigned char unk3F0;
} Unk80180014;

extern int lbl_80557568;

void fn_80156A98();
void fn_80156D94();
void *fn_80186BE4();
void fn_80187028();
void fn_8018EF64();
void fn_80182810();
void fn_80182948();
void fn_801804E8();
void fn_8018096C();
void *fn_80169180();
void fn_801698DC();
void fn_802C162C();
void fn_802C16A4();
void *fn_80059AB4();
void fn_8005BAA4();
void fn_800522C0();
void fn_800651A8();
int fn_800683D8();
void fn_800AEE70();
void fn_800B2DEC();
void fn_800B8224();
void fn_800B2F50();

void fn_80180014(Unk80180014 *arg) {
    char *obj;
    void *r;

    arg->unkC[0x160] = 0;
    fn_80156A98();
    fn_80156D94();
    r = fn_80186BE4();
    fn_80187028();
    fn_8018EF64(*(int *)((char *)r + 0x17f00));
    fn_80182810();
    fn_80182948();
    fn_801804E8(arg, 0);
    fn_8018096C(arg, 0);
    obj = fn_80059AB4();
    fn_801698DC(arg->unk38);
    obj += 0x56a8;
    if (obj != 0) {
        fn_802C162C(obj, 0);
        fn_802C16A4(obj, 0);
    }
    r = fn_80059AB4();
    fn_8005BAA4(r, 0);
    fn_800522C0(lbl_80557568);
    *(unsigned int *)((char *)r + 0x84) &= ~0x1fc00;
    fn_800651A8();
    if (fn_800683D8() == 0) {
        fn_800AEE70();
        fn_800B2DEC();
    } else {
        *(unsigned int *)((char *)r + 0x84) &= ~0x1f80000;
    }
    if (arg->unk3C >= 0) {
        if (arg->unk3C >= 0x64) {
            fn_800AEE70();
            fn_800B8224();
        } else {
            fn_800AEE70();
            fn_800B2F50(arg->unk3C, 1);
        }
    }
    arg->unk3C = -1;
    *(int *)arg = -1;
    *(int *)((char *)arg + 4) = 0;
    arg->unk3F0 = 0;
}
