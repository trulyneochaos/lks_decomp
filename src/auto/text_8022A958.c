// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int type; float value; } Result;
typedef struct { int type; Result *ptr; } Arg;
typedef struct { const char *names[4]; } TypeNames;
extern const TypeNames lbl_804760B0;
extern char lbl_8049D6D8[], lbl_8049D6C8[], lbl_804760C0[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_8017FA20(void);
extern void *fn_801811E4(void *);
extern void *fn_80229710(void *, Result *);
extern float fn_800F40D0(void *);
