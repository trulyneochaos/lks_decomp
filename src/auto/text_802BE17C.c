// Code of main that had no source file yet: decomp.wtf gave it this one.

#pragma use_lmw_stmw on
typedef struct CmdList
{
    int unk_0;
    char *name;
    void *func;
    int unk_8;
} CmdList;

typedef struct Package
{
    char pad[0x14];
} Package;

typedef struct Template
{
    int unk_0;
    int count;
    char *entries;
    char pad[0x40];
} Template;

extern int fn_8008B0CC(void *, char *, void **, int *);
extern int fn_8008B560(void *, void *, int);
extern int fn_802BDE6C(Package *);

