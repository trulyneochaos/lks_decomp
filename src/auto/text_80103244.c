// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804984AB[];
extern char lbl_80498491[];
extern char lbl_80498020[];
extern char lbl_80497FF8[];
extern char lbl_80554F24;
extern char lbl_805557F8;
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);

unsigned int fn_80103244(int *param_1)
{
    int iVar1;
    unsigned int uVar2;

    if (*param_1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804984AB, 0x2c, lbl_80498491, &lbl_80554F24, &lbl_805557F8);
    }
    iVar1 = *(int *)(*param_1 + 0x64);
    if (iVar1 != 0) {
        uVar2 = *param_1 + iVar1;
        if ((uVar2 & 3) != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498020, 0x2c, lbl_80497FF8);
        }
    } else {
        uVar2 = 0;
    }
    return uVar2;
}
