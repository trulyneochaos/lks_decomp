// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804984AB[];
extern char lbl_80498491[];
extern char lbl_80554F24;
extern char lbl_80556D40;
extern char lbl_8049716D[];
extern char lbl_80497146[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
unsigned int fn_80338234(int *param_1)
{
    int iVar1;
    unsigned int uVar2;

    if (*param_1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804984AB, 0x2c, lbl_80498491, &lbl_80554F24, &lbl_80556D40);
    }
    iVar1 = *(int *)(*param_1 + 4);
    if (iVar1 != 0) {
        uVar2 = *param_1 + iVar1;
        if ((uVar2 & 0x1f) != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049716D, 0x72, lbl_80497146);
        }
    } else {
        uVar2 = 0;
    }
    return uVar2;
}
