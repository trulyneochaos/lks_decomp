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

extern Script *s_script;
extern CmdFuncInfoList s_cmdFuncInfo[8];
