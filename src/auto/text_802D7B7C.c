// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct CmdFuncInfo
{
    int count;
    int *entries;
} CmdFuncInfo;

typedef struct CmdFuncInfoList
{
    int count;
    char *name;
    void *func;
    int unk_8;
} CmdFuncInfoList;

typedef struct Script
{
    int unk_0;
    CmdFuncInfoList *list;
    unsigned char unk_8;
} Script;

int fn_800780D4(CmdFuncInfo *info, CmdFuncInfoList *list);
int fn_800781B4(CmdFuncInfo *info, const char *data, int size);
int fn_802D7A50();
int fn_802D7A60();

extern Script *s_script;
extern CmdFuncInfoList s_cmdFuncInfo[8];

extern signed char lbl_80557BCC;
extern unsigned char lbl_80557BC4;
extern char lbl_8048628C[];
extern char lbl_8048628C[];
int fn_802D7B7C(int a, const char *data, int size)
{
    CmdFuncInfo info;
    char *bad = lbl_8048628C + 0x13;

    if (lbl_80557BCC == 0)
    {
        s_cmdFuncInfo[0].name = lbl_8048628C + 4;
        s_cmdFuncInfo[0].func = (void *)fn_802D7A50;
        s_cmdFuncInfo[0].unk_8 = 0;
        s_cmdFuncInfo[1].name = bad;
        s_cmdFuncInfo[1].func = (void *)fn_802D7A60;
        s_cmdFuncInfo[1].unk_8 = 0;
        s_cmdFuncInfo[2].name = 0;
        s_cmdFuncInfo[2].func = 0;
        s_cmdFuncInfo[2].unk_8 = 0;
        lbl_80557BCC = 1;
    }
    s_script = (Script *)a;
    info.count = 0;
    info.entries = 0;
    ((unsigned char *)&info)[8] = 0;
    fn_800780D4(&info, s_cmdFuncInfo);
    fn_800781B4(&info, data, size);
    return 1;
}
