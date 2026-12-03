// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8007C0BC(void *);
extern void *fn_80050844(int, int);
extern void fn_8007EA50(void *, void *);
extern char lbl_804663A4[];
void fn_8011DCB8(int param_1)
{
    char auStack_38[48];
    void *piVar2;
    void *piVar3;
    void *piVar4;
    int iVar1;

    if ((*(unsigned short *)(param_1 + 0x60c) & 1) != 0) {
        piVar3 = (void *)(param_1 + 0x3b4);
        iVar1 = fn_8007C0BC(piVar3);
        if (iVar1 != 0) {
            piVar2 = fn_80050844(*(int *)(param_1 + 0x10), 0);
            if (piVar2 != 0) {
                piVar4 = *(void **)piVar2;
                (*(void (**)(void *, void *, char *))((char *)piVar4 + 0x20))(piVar2, auStack_38, lbl_804663A4 + 0x9e);
                fn_8007EA50(piVar3, auStack_38);
                piVar4 = *(void **)piVar3;
                (*(void (**)(void *))((char *)piVar4 + 0x14))(piVar3);
            }
        }
    }
}
extern int fn_8007C0BC(void *);
extern void *fn_80050844(int, int);
extern void fn_8007EA50(void *, void *);
extern char lbl_804663A4[];

typedef struct Virt {
    void (*v00)(void);
    void (*v04)(void);
    void (*v08)(void);
    void (*v0c)(void);
    void (*v10)(void);
    void (*v14)(void *);
    void (*v18)(void);
    void (*v1c)(void);
    void (*v20)(void *, void *, const char *);
} Virt;
