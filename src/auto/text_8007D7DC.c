// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct CmdFuncInfoList
{
    int count;
    char *name;
    void *func;
    int unk_8;
} CmdFuncInfoList;

typedef struct CmdFuncInfo
{
    int count;
    int *entries;
} CmdFuncInfo;

extern char lbl_805575FD;
extern int lbl_805575F0;
extern int lbl_805575F4;
extern int lbl_805575F8;
extern char lbl_8045FDD0[];
extern int lbl_804D8F78[];
extern void fn_80052F0C(int *p, int a, int b);
extern void fn_8007D7C8(CmdFuncInfo *info);
extern void fn_800780D4(CmdFuncInfo *info, void *list);
extern int fn_800781B4(CmdFuncInfo *info, void *data, int size);
extern void fn_8007CB80(void);
extern void fn_8007CC20(void);
extern void fn_8007CDA0(void);
extern void fn_8007CF1C(void);
extern void fn_8007D098(void);
extern void fn_8007D214(void);
extern void fn_8007D44C(void);
extern void fn_8007D510(void);
extern void fn_8007D550(void);
extern void fn_8007D590(void);
#pragma use_lmw_stmw on
void *fn_8007D7DC(int a, void *b, int c, int d)
{
    CmdFuncInfo info;
    void *p = (void *)a;

    lbl_805575F0 = a;
    if (lbl_805575FD == 0) {
        fn_80052F0C(lbl_804D8F78 + 0, (int)(lbl_8045FDD0 + 0x92), (int)fn_8007CB80);
        fn_80052F0C(lbl_804D8F78 + 3, (int)(lbl_8045FDD0 + 0x96), (int)fn_8007CC20);
        fn_80052F0C(lbl_804D8F78 + 6, (int)(lbl_8045FDD0 + 0x9c), (int)fn_8007CDA0);
        fn_80052F0C(lbl_804D8F78 + 9, (int)(lbl_8045FDD0 + 0xa4), (int)fn_8007CF1C);
        fn_80052F0C(lbl_804D8F78 + 12, (int)(lbl_8045FDD0 + 0xaf), (int)fn_8007D098);
        fn_80052F0C(lbl_804D8F78 + 15, (int)(lbl_8045FDD0 + 0xba), (int)fn_8007D214);
        fn_80052F0C(lbl_804D8F78 + 18, (int)(lbl_8045FDD0 + 0xc5), (int)fn_8007D44C);
        fn_80052F0C(lbl_804D8F78 + 21, (int)(lbl_8045FDD0 + 0xc9), (int)fn_8007D510);
        fn_80052F0C(lbl_804D8F78 + 24, (int)(lbl_8045FDD0 + 0xd4), (int)fn_8007D550);
        fn_80052F0C(lbl_804D8F78 + 27, (int)(lbl_8045FDD0 + 0xdb), (int)fn_8007D590);
        fn_80052F0C(lbl_804D8F78 + 30, 0, 0);
        lbl_805575FD = 1;
    }
    fn_8007D7C8(&info);
    fn_800780D4(&info, lbl_804D8F78);
    fn_800781B4(&info, b, c);
    lbl_805575F0 = d;
    return p;
}
