// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8045F69C[];
extern const int lbl_8045F54C[];
extern int OSReport(const char *, ...);
extern void exit(int);
extern int fn_80077EB8();
extern void fn_803D4D3C();

typedef struct Var {
    int type;
    union {
        int i;
        float f;
        char *s;
    } v;
} Var;

typedef struct Machine {
    Var *base;
    char *unk4;
    char *sp;
    int unkC;
    int unk10;
    char *unk14;
    void *unk18;
    char pad[0x154 - 0x1c];
    int unk154;
} Machine;
