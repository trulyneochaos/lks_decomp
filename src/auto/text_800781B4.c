// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const char lbl_8045F9D0[];
#pragma use_lmw_stmw on

typedef struct CmdFuncInfoList
{
    char *name;
    void *func;
    int flags;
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

extern int fn_800781B4(CmdFuncInfo *info, char *data, int size);

typedef struct CmdArg
{
    int *value;
    int hasValue;
} CmdArg;

extern char *strcpy(char *, const char *);
extern int sprintf(char *, const char *, ...);
extern int strcmp(const char *, const char *);
extern void OSReport(const char *, ...);
extern int fn_80078688(void *a, char *src, int len, char *out);
extern int fn_80078784(void *unused, char *s);
extern char *fn_800789C4(int unused, char *str, unsigned int len, unsigned int index);
extern unsigned long long fn_80078A2C(char *str);
int fn_800781B4(CmdFuncInfo *info, char *data, int size)
{
    CmdArg args[0x41];
    char line[0x100];
    char tok[0x100];
    int result = 0;
    char *p;
    int count;
    int i;
    CmdFuncInfoList *entry;
    unsigned long long r;
    int ret;

    if (info->entries == 0 || info->count == 0)
    {
        strcpy(line, &lbl_8045F9D0[0x4d]);
        goto out;
    }
    if (data == 0)
    {
        strcpy(line, &lbl_8045F9D0[0x61]);
        goto out;
    }
    p = data;
    for (;;)
    {
        sprintf(tok, &lbl_8045F9D0[0x6f], 1);
        if (p >= data + size)
        {
            result = 1;
            goto out;
        }
        ret = fn_80078688(info, p, size - (int)(p - data), line);
        if (ret == 0)
        {
            sprintf(line, &lbl_8045F9D0[0x72], tok);
            goto out;
        }
        p = (char *)ret;
        count = fn_80078784(info, line);
        if (count < 1 || count > 0x41)
        {
            sprintf(line, &lbl_8045F9D0[0x97], tok);
            goto out;
        }
        p = fn_800789C4(0, line, 0x100, 0);
        if (p == 0)
        {
            sprintf(line, &lbl_8045F9D0[0xb5], tok);
            goto out;
        }
        entry = 0;
        if (info->entries != 0 && info->count != 0)
        {
            for (i = 0; i < info->count; i++)
            {
                if (strcmp(entry[i].name, p) == 0)
                    break;
            }
            if (i >= info->count)
                entry = 0;
        }
        if (info->unk_8 == 0)
        {
            if (entry == 0)
                goto out;
        }
        else
        {
            if (entry == 0)
            {
                sprintf(line, &lbl_8045F9D0[0xb5], tok);
                goto out;
            }
            if (entry->func == 0)
            {
                sprintf(line, &lbl_8045F9D0[0xcc], tok);
                goto out;
            }
        }
        for (i = 0; i < 0x41; i++)
        {
            args[i].value = 0;
            args[i].hasValue = 0;
        }
        result = 1;
        for (i = 1; i < count; i++)
        {
            p = fn_800789C4(0, line, 0x100, i);
            if (p == 0)
            {
                sprintf(line, &lbl_8045F9D0[0xed], tok);
                sprintf(line, &lbl_8045F9D0[0x102], tok);
                result = 0;
                continue;
            }
            r = fn_80078A2C(p);
            args[i - 1].hasValue = (int)(r >> 32);
            args[i - 1].value = (int *)r;
            if (args[i - 1].value == 0)
            {
                sprintf(line, &lbl_8045F9D0[0xed], tok);
                sprintf(line, &lbl_8045F9D0[0x102], tok);
                result = 0;
                continue;
            }
        }
        if (result == 0)
            goto out;
        if (entry->func == 0)
            goto fail;
        ((int (*)(int, CmdArg *))entry->func)(count - 1, args);
        if (0)
            goto fail;
        continue;
    fail:
        sprintf(line, &lbl_8045F9D0[0x106], p, tok);
        goto out;
    }
out:
    if (result == 0)
        OSReport(&lbl_8045F9D0[0x134]);
    return result;
}
