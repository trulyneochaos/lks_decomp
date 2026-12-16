// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char *s[4]; } NameTbl;

extern NameTbl lbl_80473548;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80473558[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B4654(void *, int);
extern void *fn_800B3E98(void *, int);
extern void *fn_800B3CE4(void *, int);
extern int fn_800EC75C(void *, int);
extern int fn_80115474(void *);
extern int fn_8011FB3C(void);
extern void *fn_802D6990(void);
extern int fn_802D709C(void *, unsigned int, unsigned int, unsigned int);
