// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8045F69C[];
extern char lbl_8045F54C[];
extern char __files[];
extern int OSReport(const char *, ...);
extern int fflush(void *);
extern void exit(int);
extern int fn_80077EB8();

typedef struct {
    int type;
    union {
        int i;
        float f;
        char *s;
    } v;
} Var;

typedef struct {
    char *base;
    char *cur;
    char *end;
    int unk10;
    int unk14;
    char *stk;
    int unk18;
    int unk1c;
    Var stack[64];
    char unk124[0x100];
} Machine;
