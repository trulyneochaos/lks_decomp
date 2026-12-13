// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void ResWriteSSMask__Q34nw4r3g3d6detailFPUcUl(void *self, unsigned int a);
extern void ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUl(unsigned int p, unsigned int v);
extern char lbl_804AF9BC[];
extern char lbl_804AF9A2[];
extern char lbl_804AF998[];
extern char lbl_80556D08;

#pragma use_lmw_stmw on
void fn_80334A80(int *param_1, int param_2, int param_3, int param_4, int param_5)
{
    int iVar1;
    unsigned int uVar2;

    if (*param_1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF9BC, 0x154, lbl_804AF9A2, lbl_804AF998, &lbl_80556D08);
    }
    iVar1 = *param_1;
    ResWriteSSMask__Q34nw4r3g3d6detailFPUcUl((void *)(iVar1 + 10), 0xffe3);
    uVar2 = 0;
    if ((param_2 == 1) || (param_2 == 3)) {
        uVar2 = 1;
    }
    ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUl(iVar1 + 0xf,
                param_5 << 0xc |
                (__cntlzw(param_2 - 3) << 6) & 0xfffff800 |
                param_3 << 8 | param_4 << 5 | (unsigned int)__cntlzw(param_2 - 2) >> 4 & 0xffffffe | uVar2 |
                0x41000000);
}
#pragma use_lmw_stmw reset
