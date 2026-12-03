// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj Obj;

struct Obj {
    char pad[0x98];
    void (*fn_98)(Obj *, float);
};

extern int lbl_80557568;
extern float lbl_8055A968;
extern int fn_8015371C(void);
extern int fn_80056688(int, int);
extern void fn_80153934(int, int, int, short);
void fn_8014C8B8(void)
{
    int uVar1;
    int uVar2;
    int *piVar3;
    int iVar4;

    uVar1 = lbl_80557568;
    uVar2 = fn_8015371C();
    piVar3 = (int *)fn_80056688(uVar1, 0);
    fn_80153934(uVar2, (int)piVar3, 1, 0);
    (*(void (**)(int *, float))(*(int *)piVar3 + 0x98))(piVar3, lbl_8055A968);
    iVar4 = 0;
    do {
        piVar3 = (int *)fn_80056688(uVar1, iVar4 + 1);
        fn_80153934(uVar2, (int)piVar3, 2, (short)iVar4);
        (*(void (**)(int *, float))(*(int *)piVar3 + 0x98))(piVar3, lbl_8055A968);
        iVar4 = iVar4 + 1;
    } while (iVar4 < 0x143);
}
