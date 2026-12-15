// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void *p[4]; } T4;
struct Sub { int a; int b; };
struct Arg { int type; int unk4; struct Sub *sub; };

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void *lbl_80466690[4];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *fn_800AEE70(void);
extern void *fn_800B3E78(void *mgr, unsigned int i);
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
