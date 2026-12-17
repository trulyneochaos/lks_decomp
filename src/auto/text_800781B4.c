// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const char lbl_8045F9D0[];

typedef struct CmdFuncInfoList
{
    int count;
    char *name;
    void *func;
} CmdFuncInfoList;

typedef struct CmdFuncInfo
{
    int count;
    CmdFuncInfoList *entries;
    unsigned char unk_8;
    unsigned char unk_9;
    unsigned char unk_a;
    unsigned char unk_b;
} CmdFuncInfo;

typedef struct CmdArg
{
    int *value;
    int hasValue;
} CmdArg;

