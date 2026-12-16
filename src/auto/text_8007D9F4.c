// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct CmdFuncInfo
{
    int count;
    int *entries;
} CmdFuncInfo;

extern char lbl_8045FDD0[];
extern char lbl_805575FE;
extern int lbl_804980DC[];
extern int lbl_804980B0[];
extern int lbl_804D8FFC[];
extern int lbl_804D8EE0[];
extern int fn_80052F0C(int *p, int a, int b);
extern int fn_80052AA4(void *);
extern void fn_8007C9BC(void *, int);
extern void fn_8007D7C8(CmdFuncInfo *info);
extern void fn_800780D4(CmdFuncInfo *info, void *list);
extern int fn_800781B4(CmdFuncInfo *info, void *data, int size);
extern int fn_8007BBC8(void *);
extern int fn_80332888(void *);
extern int fn_803327B0(void *, void *);
extern int fn_8007CB48(void);
extern int fn_8007CBE4(void);
extern int fn_8007CC84(void);
extern int fn_8007CE1C(void);
extern int fn_8007CF98(void);
extern int fn_8007D114(void);
extern int fn_8007D290(void);
extern int fn_8007D508(void);
extern int fn_8007D548(void);
extern int fn_8007D588(void);
#pragma use_lmw_stmw on
#pragma global_optimizer off
