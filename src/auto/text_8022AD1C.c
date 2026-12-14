// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int type;
    int value;
} Arg8022AD1C;

typedef struct {
    Arg8022AD1C input;
    int outputType;
    Arg8022AD1C *output;
} Params8022AD1C;

typedef struct {
    const char *names[4];
} Names8022AD1C;

extern const Names8022AD1C lbl_804760B0;
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern const char lbl_804760C0[];
extern const char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_8017FA20(void);
extern void *fn_801811E4(void *);
extern void *fn_80229710(void *, int);
extern int fn_8022926C(void *);
