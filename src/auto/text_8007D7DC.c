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
