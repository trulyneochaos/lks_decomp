// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Unk80136F80 {
    short unk0;
    short unk2;
    unsigned short unk4;
    unsigned short unk6;
    void *unk8;
    void *unkC;
    int unk10;
} Unk80136F80;

extern int fn_80149A6C(void *);
extern int fn_8014D5C0(void *, int);
extern short fn_8014DC94(void *);
extern int fn_80135D80(void *, short);
extern unsigned char fn_8014D0B8(void);
extern int fn_8014A978(void);
extern int fn_8014B214(int, short);
typedef int (*Fn80136F80)(void);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80136F80(void *param_1, Unk80136F80 *param_2)
{
    int iVar1;
    short sVar3;
    int uVar2;
    void *vobj;
    int (*vt)(void);

    if (fn_80149A6C(param_2->unk8) != -1) {
        return 0;
    }
    vobj = *(void **)((char *)param_2->unk8 + 0x28);
    vt = *(int (**)(void))(*(char **)vobj + 0x24);
    sVar3 = (short)vt();
    if (sVar3 != 1) {
        return 0;
    }
    if (fn_8014D5C0(param_2->unkC, 1) != 0) {
        return 0;
    }
    sVar3 = fn_8014DC94(param_2->unkC);
    param_2->unk2 = sVar3;
    iVar1 = fn_80135D80(param_1, sVar3);
    param_2->unk10 = iVar1;
    if (iVar1 != 0) {
        param_2->unk4 = fn_8014D0B8();
    } else {
        param_2->unk4 = 0xff;
    }
    uVar2 = fn_8014A978();
    return fn_8014B214(uVar2, param_2->unk2) != 0;
}
