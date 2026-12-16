// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

typedef struct { char *s[4]; } NameTbl;

extern NameTbl lbl_80473058;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_800651A8(void);
extern int fn_80067554(void *, int, int);
extern void fn_800674C0(void *, int, int, int, int);
