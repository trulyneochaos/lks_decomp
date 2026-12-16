// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int type;
    void *ptr;
    float value;
} MArg;

typedef struct {
    void *p[4];
} MNames4;

extern MNames4 lbl_80473900;
extern char lbl_80473910[];
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern void *lbl_80557778;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B3E98(void *, int);
extern float fn_800EC7E8(void *, int);
