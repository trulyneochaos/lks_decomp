// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char b8;
    short h_a;
} Args;
#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef struct {
    char pad0[0x1684];
    unsigned char unk1684[0x10];
    unsigned char b1694;
    char pad1[0x16b8 - 0x1695];
    unsigned char b16b8;
} Game;

void fn_802C63EC(void *param_1);
int fn_80059AB4(void);
void fn_80090110(char *, void *, void *);
void *fn_800733DC(int, char *);
void fn_8007347C(void *, char *);
void fn_803C7660(int, int, int);
void fn_8008FBA8(char *, void *);
void *memcpy(void *, const void *, unsigned long);
void fn_802C60BC(void);
void fn_802C61C4(void);
void *__end__catch(void *);

#pragma cplusplus on
void fn_802C63EC(void *param_1)
{
    Game *iVar1;
    void *dest;
    Args args;

    iVar1 = (Game *)fn_80059AB4();
    args.b8 = 0;
    args.h_a = *(short *)((int)param_1 + 0x40);
#ifdef __MWERKS__
    fn_80090110((char *)iVar1 + 0x1684, &fn_802C60BC, &args);
#else
    fn_80090110((char *)iVar1 + 0x1684, (void *)&fn_802C60BC, &args);
#endif
    if (args.b8 == 0 && param_1 != 0 && *(char *)((char *)iVar1 + 0x16b8) != 0) {
        dest = (void *)fn_800733DC(0x100, (char *)iVar1 + 0x1694);
        if (dest != 0) {
            try {
                fn_802C61C4();
            } catch (...) {
                fn_8007347C(dest, (char *)iVar1 + 0x1694);
                fn_803C7660(0, 0, 0);
            }
        }
        if (dest != 0) {
            memcpy(dest, param_1, 0x100);
            fn_8008FBA8((char *)iVar1 + 0x1684, dest);
        }
    }
}
#pragma cplusplus reset
