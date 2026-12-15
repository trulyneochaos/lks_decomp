// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int kind;
    int a;
    int b;
    int c;
    int d;
} Arg;

typedef struct {
    const char *n[4];
} NameTbl;

extern const NameTbl lbl_80473900;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern int sprintf(char *buf, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B3E98(void *a, int id);
extern void fn_800EC638(int a, unsigned int idx, int val);
