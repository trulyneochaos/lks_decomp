// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8045F69C[];
extern char lbl_80558958[];
extern int OSReport(const char *, ...);
extern void exit(int);
extern int fn_80090B34(char *, char *, int);
extern int fn_80077EB8();

typedef struct Var {
    int type;
    union {
        int i;
        float f;
        char *s;
    } v;
} Var;

typedef struct Project {
    Var *base;
    int unk4;
    int unk8;
    Var *cur;
    Var *unk14;
} Project;

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    void *unk14;
    struct Project *unk18;
    char pad[0x118 - 0x1c];
    int unk118;
    char pad2[0x146 - 0x11c];
    char unk146;
    char unk148;
    char unk149;
} Machine2;
